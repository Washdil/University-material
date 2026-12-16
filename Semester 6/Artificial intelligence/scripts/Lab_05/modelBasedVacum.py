class ModelBasedVacuumAgent:
    def __init__(self, init_a, init_b):
        self.model = {'Loc_A': init_a, 'Loc_B':init_b}

    def do_action(self, location, status):
        self.model['Loc_A'] = status
        if self.model['Loc_A'] == self.model['Loc_B'] == 'clean':
            return "noop"
        elif status == 'dirty':
            return 'Suck'
        elif location == 'Loc_A':
            return 'Move Right'
        else: 
            return 'Move Left'

agent = ModelBasedVacuumAgent('dirty', 'dirty')
print(agent.do_action('Loc_A', 'dirty'))
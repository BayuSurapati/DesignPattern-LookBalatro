#include "core/RunSession.h"
#include "input/FixedInputGenerator.h"
#include "scoring/SimpleScoringRule.h"
#include "reward/BasicRewardRule.h"
#include "input/RandomInputGenerator.h"
#include "reward/BonusRewardRule.h"
#include "shop/ShopSystem.h"
#include <cstdlib>
#include <ctime>

int main() {

    IInputGenerator* generator = new RandomInputGenerator();
    IScoringRule* scoring = new SimpleScoringRule();
    IRewardRule* reward = new BonusRewardRule();

    ShopSystem shop;
    srand(time(0));

    RunSession session(generator, scoring, reward, &shop);
    session.run();

    return 0;
}
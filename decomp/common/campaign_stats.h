/* Persistent Story Mode campaign data: win/loss totals and protagonist portrait choice. */
#pragma once

namespace campaign_stats {

struct Counts { unsigned wins, losses; };

void begin_story(bool new_campaign);
void end_story();
bool story_active();
void record_outcome(int outcome);  /* 1 = win, 2 = loss; draws are ignored */
Counts get();
bool female_protagonist();
void set_female_protagonist(bool female);

}  // namespace campaign_stats

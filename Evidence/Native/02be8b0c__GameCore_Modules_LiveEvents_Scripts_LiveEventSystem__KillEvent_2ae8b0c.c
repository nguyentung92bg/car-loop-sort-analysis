/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$KillEvent
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEvent (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$KillEvent
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEvent
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__KillEvent_2ae8b0c
               (undefined8 param_1,long *param_2)

{
  int iVar1;
  
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  (**(code **)(*param_2 + 0x388))(param_2,*(undefined8 *)(*param_2 + 0x390));
                    /* try { // try from 02be8b3c to 02ce8b47 has its CatchHandler @ 02be8e8c */
  iVar1 = (**(code **)(*param_2 + 0x198))(param_2,*(undefined8 *)(*param_2 + 0x1a0));
  (**(code **)(*param_2 + 0x428))(param_2,*(undefined8 *)(*param_2 + 0x430));
                    /* try { // try from 02be8b5c to 02ce8b5f has its CatchHandler @ 02be8e58 */
  if (iVar1 == 3) {
                    /* try { // try from 02be8b60 to 02ce8b6b has its CatchHandler @ 02be8e88 */
    return;
  }
                    /* try { // try from 02be8b84 to 02ce8b87 has its CatchHandler @ 02be8e54 */
                    /* WARNING: Could not recover jumptable at 0x02be8b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02be8b88 to 02ce8ba3 has its CatchHandler @ 02be8e84 */
  (**(code **)(*param_2 + 0x228))(param_2,0,*(undefined8 *)(*param_2 + 0x230));
  return;
}


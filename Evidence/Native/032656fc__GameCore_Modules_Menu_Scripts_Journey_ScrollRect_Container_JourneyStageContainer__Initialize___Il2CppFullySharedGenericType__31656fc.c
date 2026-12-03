/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o stage, const MethodInfo_31656FC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o stage, const
   MethodInfo_31656FC* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__Initialize___Il2CppFullySharedGenericType__31656fc
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
                    /* try { // try from 03265704 to 03365707 has its CatchHandler @ 0326636c */
                    /* try { // try from 03265708 to 03365713 has its CatchHandler @ 032663b4 */
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 03265724 to 0336572f has its CatchHandler @ 032663ac */
  plVar4 = *(long **)(param_4 + 0x38);
                    /* try { // try from 03265730 to 0336573b has its CatchHandler @ 032663a4 */
  pppuStack_50 = param_3;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0607a9c8);
                    /* try { // try from 03265744 to 0336574b has its CatchHandler @ 03266390 */
    plVar4 = *(long **)(param_4 + 0x38);
    if (plVar4 == (long *)0x0) {
                    /* try { // try from 0326574c to 0336579f has its CatchHandler @ 032663c8 */
      FUN_028afdac(param_4);
      plVar4 = *(long **)(param_4 + 0x38);
    }
  }
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar3,param_3);
  plVar4 = (long *)thunk_FUN_02879f80(*plVar4,lVar3);
  if (plVar4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607a9c8 + 0x130);
                    /* try { // try from 032657b8 to 033657bb has its CatchHandler @ 03266334 */
                    /* try { // try from 032657bc to 033657c7 has its CatchHandler @ 0326638c */
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607a9c8)) {
                    /* try { // try from 032657d8 to 033657e3 has its CatchHandler @ 03266380 */
      *(long **)(param_1 + 0x50) = plVar4;
      thunk_FUN_028d9024();
                    /* try { // try from 032657e4 to 033657ef has its CatchHandler @ 03266378 */
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetLevelText_2a4eba8
                (param_1,0);
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__InitializeRewardView_2a4ebfc
                (param_1,0);
                    /* try { // try from 032657f8 to 033657ff has its CatchHandler @ 03266360 */
                    /* try { // try from 03265800 to 03365813 has its CatchHandler @ 03266350 */
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetMaskState_2a4ec70
                (param_1,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
                    /* try { // try from 03265828 to 03365873 has its CatchHandler @ 032663bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


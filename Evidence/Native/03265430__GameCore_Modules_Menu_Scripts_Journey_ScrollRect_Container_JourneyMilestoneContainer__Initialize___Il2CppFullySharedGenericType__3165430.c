/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o stage, const MethodInfo_3165430* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o stage, const
   MethodInfo_3165430* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__Initialize___Il2CppFullySharedGenericType__3165430
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  int iVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar3 = tpidr_el0;
  lStack_48 = *(long *)(lVar3 + 0x28);
  plVar8 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar8 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607a9c8);
    plVar8 = *(long **)(param_4 + 0x38);
    if (plVar8 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar8 = *(long **)(param_4 + 0x38);
    }
  }
  lVar5 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar8 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar8 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar5,param_3);
  plVar8 = (long *)thunk_FUN_02879f80(*plVar8,lVar5);
  if (plVar8 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_0607a9c8 + 0x130);
    if ((bVar2 <= *(byte *)(*plVar8 + 0x130)) &&
       (*(long *)(*(long *)(*plVar8 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_0607a9c8)) {
      plVar7 = (long *)(param_1 + 0x70);
      *plVar7 = (long)plVar8;
      thunk_FUN_028d9024(plVar7);
      lVar5 = *plVar7;
      if (lVar5 != 0) {
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(lVar5 + 0x2c);
        if (*(long *)(lVar5 + 0x18) != 0) {
          iVar1 = *(int *)(*(long *)(lVar5 + 0x18) + 0x18);
          if (*(int *)(*(long *)PTR_DAT_060728f8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex_2a42b50
                            (0);
          if (iVar4 <= iVar1) {
            iVar1 = iVar4;
          }
          *(int *)(param_1 + 0x80) = iVar1;
          if ((((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
               (lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38), lVar5 != 0)
               ) && (*plVar7 != 0)) &&
             (((lVar6 = *(long *)(*plVar7 + 0x18), lVar6 != 0 &&
               (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) &&
              (lVar5 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__GetMilestone_2a4047c
                                 (lVar5,*(undefined8 *)(lVar6 + 0x10),0), lVar5 != 0)))) {
            _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeJourneyPreviewObject_2a4df54
                      (param_1,*(undefined8 *)(lVar5 + 0x20),0);
            _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetNameText_2a4df30
                      (param_1,*(undefined8 *)(lVar5 + 0x18),0);
            _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLevelText_2a4dc44
                      (param_1,0);
                    /* try { // try from 032655f0 to 033655f3 has its CatchHandler @ 032663a0 */
                    /* try { // try from 032655f4 to 0336561b has its CatchHandler @ 032663cc */
            _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLockedAreaState_2a4df70
                      (param_1,0,0);
            _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeUseButton_2a4e048
                      (param_1,0,0);
            _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetMaskState_2a4e178
                      (param_1,0);
            goto LAB_0326561c;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 03265644 to 03365647 has its CatchHandler @ 03266370 */
      FUN_028c284c();
    }
  }
LAB_0326561c:
                    /* try { // try from 0326561c to 03365627 has its CatchHandler @ 032663c0 */
  if (*(long *)(lVar3 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 03265648 to 03365653 has its CatchHandler @ 032663b8 */
  __stack_chk_fail();
}


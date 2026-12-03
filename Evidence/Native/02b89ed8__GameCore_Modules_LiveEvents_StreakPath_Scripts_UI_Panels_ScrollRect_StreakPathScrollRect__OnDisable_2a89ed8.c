/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.StreakPathScrollRect$$OnDisable
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_StreakPathScrollRect__OnDisable (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_StreakPathScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.ScrollRect.StreakPathScrollRect$$OnDisable
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_StreakPathScrollRect__OnDisable
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_StreakPathScrollRect_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_ScrollRect_StreakPathScrollRect__OnDisable_2a89ed8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  
  puVar4 = PTR_DAT_0607bde8;
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e575 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a68);
                    /* try { // try from 02b89f10 to 02c89f1b has its CatchHandler @ 02b89f48 */
    FUN_028c25b8(PTR_DAT_0607bde8);
                    /* try { // try from 02b89f1c to 02c89f63 has its CatchHandler @ 02b89e1c */
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607bde0);
    bRam000000000646e575 = 1;
  }
  puVar3 = PTR_DAT_0607bde0;
  puVar2 = PTR_DAT_06072a68;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b89f10 with catch @ 02b89f48
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b89ed0 with catch @ 02b89f4c
                        */
  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___OnDisable_3868fe8
            (param_1,*(undefined8 *)puVar4);
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
                    /* try { // try from 02b89f64 to 02c89f67 has its CatchHandler @ 02b89f88 */
    FUN_028c272c();
                    /* try { // try from 02b89f68 to 02c89f8f has its CatchHandler @ 02b89e1c */
    lVar5 = *(long *)puVar1;
  }
  uVar8 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x38);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02b89f64 with catch @ 02b89f88 */
  System_Action_int__Int32Enum____ctor_37a1d44(uVar6,param_1,*(undefined8 *)puVar3,0);
                    /* try { // try from 02b89f90 to 02c89f97 has its CatchHandler @ 02b89fac */
                    /* try { // try from 02b89f98 to 02c89fa3 has its CatchHandler @ 02b89e1c */
  lVar5 = System_Delegate__Remove_4ef969c(uVar8,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar9 = 0;
  }
  else {
                    /* try { // try from 02b89fa4 to 02c89fab has its CatchHandler @ 02b89fac */
    uVar6 = *(undefined8 *)puVar2;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b89f90 with catch @ 02b89fac
                       catch(type#2 @ 00000000) { ... } // from try @ 02b89fa4 with catch @ 02b89fac
                        */
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
    plVar9 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar9 = lVar7;
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar9,lVar7);
                    /* WARNING: Could not recover jumptable at 0x02b8a014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  return;
}


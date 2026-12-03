/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$RegisterListener
void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__RegisterListener (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$RegisterListener
   void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__RegisterListener
   (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__RegisterListener_2aec9a0(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
                    /* catch() { ... } // from try @ 02bec8d4 with catch @ 02bec9a0
                       catch() { ... } // from try @ 02bec920 with catch @ 02bec9a0 */
                    /* catch() { ... } // from try @ 02bec8c4 with catch @ 02bec9a4
                       catch() { ... } // from try @ 02bec91c with catch @ 02bec9a4 */
  if ((bRam000000000646e895 & 1) == 0) {
                    /* try { // try from 02bec9bc to 02cec9d3 has its CatchHandler @ 02beca1c */
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_0607b308);
                    /* try { // try from 02bec9d4 to 02ceca0b has its CatchHandler @ 02bec488 */
    bRam000000000646e895 = 1;
  }
  puVar1 = PTR_DAT_060739e8;
  if (param_1[6] != 0) {
    plVar4 = (long *)(param_1[6] + 0x10);
    lVar5 = *plVar4;
    uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
                    /* try { // try from 02beca0c to 02ceca1b has its CatchHandler @ 02beca1c */
    System_Action_float____ctor_368a270(uVar2,param_1,*(undefined8 *)(*param_1 + 0x1c0),0);
                    /* catch() { ... } // from try @ 02bec9bc with catch @ 02beca1c
                       catch() { ... } // from try @ 02beca0c with catch @ 02beca1c */
    lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar2,0);
                    /* try { // try from 02beca20 to 02ceca23 has its CatchHandler @ 02beca2c */
    if (lVar5 == 0) {
      lVar3 = 0;
      *plVar4 = 0;
    }
    else {
                    /* try { // try from 02beca24 to 02ceca2f has its CatchHandler @ 02bec488 */
      uVar2 = *(undefined8 *)puVar1;
                    /* catch() { ... } // from try @ 02beca20 with catch @ 02beca2c */
      lVar3 = thunk_FUN_0287a254(lVar5,uVar2);
      if (lVar3 == 0) goto LAB_02becae0;
      *plVar4 = lVar3;
                    /* try { // try from 02beca3c to 02cecb27 has its CatchHandler @ 02beca3c
                       catch() { ... } // from try @ 02beca3c with catch @ 02beca3c
                       catch() { ... } // from try @ 02bece60 with catch @ 02beca3c
                       catch() { ... } // from try @ 02beceac with catch @ 02beca3c
                       catch() { ... } // from try @ 02becf40 with catch @ 02beca3c
                       catch() { ... } // from try @ 02becf90 with catch @ 02beca3c */
      uVar2 = *(undefined8 *)puVar1;
      lVar3 = thunk_FUN_0287a254(lVar5,uVar2);
      if (lVar3 == 0) goto LAB_02becae0;
    }
    thunk_FUN_028d9024(plVar4,lVar3);
    puVar1 = PTR_DAT_0607b308;
    if (param_1[6] != 0) {
      plVar4 = (long *)(param_1[6] + 0x18);
      lVar5 = *plVar4;
      uVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
      System_Action_Int32Enum____ctor_3688300(uVar2,param_1,*(undefined8 *)(*param_1 + 0x1e0),0);
      lVar5 = System_Delegate__Combine_4ef94a4(lVar5,uVar2,0);
      if (lVar5 == 0) {
        lVar3 = 0;
        *plVar4 = 0;
      }
      else {
        uVar2 = *(undefined8 *)puVar1;
        lVar3 = thunk_FUN_0287a254(lVar5,uVar2);
        if (lVar3 == 0) {
LAB_02becae0:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar2);
        }
        *plVar4 = lVar3;
        uVar2 = *(undefined8 *)puVar1;
        lVar3 = thunk_FUN_0287a254(lVar5,uVar2);
        if (lVar3 == 0) goto LAB_02becae0;
      }
      thunk_FUN_028d9024(plVar4,lVar3);
      plVar4 = (long *)param_1[6];
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x2c8))(plVar4,*(undefined8 *)(*plVar4 + 0x2d0));
                    /* try { // try from 02becb28 to 02cecb2b has its CatchHandler @ 02becf04 */
                    /* WARNING: Could not recover jumptable at 0x02becb2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02becb30 to 02cecb3b has its CatchHandler @ 02becef0 */
  FUN_028c284c();
}


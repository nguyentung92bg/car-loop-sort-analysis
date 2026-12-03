/* IL2CPP: _GameCore.Scripts.UI.SingletonCanvasHandler$$Awake
void _GameCore_Scripts_UI_SingletonCanvasHandler__Awake (_GameCore_Scripts_UI_SingletonCanvasHandler_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.SingletonCanvasHandler$$Awake
   void _GameCore_Scripts_UI_SingletonCanvasHandler__Awake
   (_GameCore_Scripts_UI_SingletonCanvasHandler_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_UI_SingletonCanvasHandler__Awake_2d1bf78(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06070fe0;
                    /* try { // try from 02e1bf8c to 02f1bf97 has its CatchHandler @ 02e1c134 */
  if ((bRam000000000646fbbb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06089f18);
    bRam000000000646fbbb = 1;
  }
  puVar3 = PTR_DAT_06089f18;
  puVar2 = PTR_DAT_06072a68;
  lVar4 = *(long *)puVar1;
                    /* try { // try from 02e1bfe0 to 02f1c05f has its CatchHandler @ 02e1c154 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar7 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x38);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_int__Int32Enum____ctor_37a1d44(uVar5,param_1,*(undefined8 *)puVar3,0);
  lVar4 = System_Delegate__Combine_4ef94a4(uVar7,uVar5,0);
  if (lVar4 == 0) {
                    /* try { // try from 02e1c060 to 02f1c063 has its CatchHandler @ 02e1c144 */
                    /* try { // try from 02e1c064 to 02f1c17b has its CatchHandler @ 02e1be50 */
    lVar6 = 0;
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar8 = 0;
  }
  else {
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
    plVar8 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x38);
    *plVar8 = lVar6;
    uVar5 = *(undefined8 *)puVar2;
    lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  thunk_FUN_028d9024(plVar8,lVar6);
  puVar1 = PTR_DAT_06089f20;
  if ((bRam000000000646fbbc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089f20);
    bRam000000000646fbbc = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_SingletonCanvasHandler__SetCameraAsync_d__2__30e6bdc
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}


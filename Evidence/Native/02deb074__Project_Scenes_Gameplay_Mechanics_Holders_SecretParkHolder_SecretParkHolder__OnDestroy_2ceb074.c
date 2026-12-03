/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$OnDestroy
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__OnDestroy (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x056a0898) */
/* WARNING: Removing unreachable block (ram,0x056a0818) */
/* WARNING: Removing unreachable block (ram,0x056a0854) */
/* WARNING: Removing unreachable block (ram,0x056a08a0) */
/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$OnDestroy
   void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__OnDestroy
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

bool _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__OnDestroy_2ceb074
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_78;
  char acStack_64 [4];
  
                    /* try { // try from 02deb074 to 02eeb10b has its CatchHandler @ 02deb074
                       catch() { ... } // from try @ 02deb074 with catch @ 02deb074
                       catch() { ... } // from try @ 02deb450 with catch @ 02deb074
                       catch() { ... } // from try @ 02deb554 with catch @ 02deb074
                       catch() { ... } // from try @ 02deb5e0 with catch @ 02deb074
                       catch() { ... } // from try @ 02deb6cc with catch @ 02deb074 */
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646fa0c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646fa0c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
  puVar1 = PTR_DAT_06071420;
  if ((bRam000000000646ed08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739f8,0);
    FUN_028c25b8(PTR_DAT_0607fef0);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06071420);
    FUN_028c25b8(PTR_DAT_0607ff10);
    bRam000000000646ed08 = 1;
  }
  puVar2 = PTR_DAT_060717b8;
  lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar5 != 0) {
    _Project_Scripts_Gameplay_States_StatesHelper__StopAllStateListeners_object__321b508
              (lVar5,param_1,*(undefined8 *)PTR_DAT_0607ff10);
  }
  puVar3 = PTR_DAT_0607fef0;
  puVar1 = PTR_DAT_060739f8;
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  uVar9 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x38);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Action_Int32Enum____ctor_3688300(uVar6,param_1,*(undefined8 *)puVar3,0);
  lVar5 = System_Delegate__Remove_4ef969c(uVar9,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
    *plVar10 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar1;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
    *plVar10 = lVar7;
    uVar6 = *(undefined8 *)puVar1;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar10,lVar7);
  lVar5 = *(long *)(param_1 + 0xb0);
  if (lVar5 == 0) {
    return false;
  }
  if (*(int *)(lVar5 + 0x40) != 0) {
    return false;
  }
  *(undefined8 *)(lVar5 + 0x10) = 0;
  thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x10),0,0);
  if ((bRam000000000647c9d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608ecd0);
    FUN_028c25b8(PTR_DAT_0608ecd8);
    FUN_028c25b8(PTR_DAT_0608ece0);
    FUN_028c25b8(PTR_DAT_0608ece8);
    FUN_028c25b8(PTR_DAT_0606e778);
    bRam000000000647c9d7 = 1;
  }
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  lStack_80 = 0;
  iVar4 = System_Threading_Interlocked__CompareExchange_4f22758(lVar5 + 0x40,3,0,0);
  if (iVar4 == 0) {
    plVar10 = (long *)(lVar5 + 0x20);
    if (*plVar10 == 0) {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e778);
      System_Object___ctor_4ef61b4(uVar6,0);
      System_Threading_Interlocked__CompareExchange_4f25f18(plVar10,uVar6,0,0);
    }
    uVar6 = System_Threading_Thread__VolatileRead_4f21dc8(plVar10,0);
    acStack_64[0] = '\0';
    System_Threading_Monitor__Enter_4f17f5c(uVar6,acStack_64,0);
    plVar10 = (long *)(lVar5 + 0x28);
    lVar7 = *plVar10;
    if (lVar7 != 0) {
      (**(code **)(lVar7 + 0x18))
                (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar5 + 0x30),
                 *(undefined8 *)(lVar7 + 0x28));
    }
    plVar11 = (long *)(lVar5 + 0x38);
    if (*plVar11 != 0) {
      System_Collections_Generic_List_ValueTuple_object__object____GetEnumerator_3510494
                (&uStack_b0,*plVar11,*(undefined8 *)PTR_DAT_0608ece8);
      puVar1 = PTR_DAT_0608ecd8;
      uStack_88 = uStack_a8;
      uStack_90 = uStack_b0;
      uStack_78 = uStack_98;
      lStack_80 = lStack_a0;
      while (uVar8 = System_Collections_Generic_List_Enumerator_ValueTuple_object__object____MoveNext_4830e04
                               (&uStack_90,*(undefined8 *)puVar1), (uVar8 & 1) != 0) {
        if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(lStack_80 + 0x18))
                  (*(undefined8 *)(lStack_80 + 0x40),uStack_78,*(undefined8 *)(lStack_80 + 0x28));
      }
      System_Collections_Generic_List_Enumerator_ValueTuple_object__object____Dispose_4830e00
                (&uStack_90,*(undefined8 *)PTR_DAT_0608ecd0);
    }
    *plVar10 = 0;
    thunk_FUN_028d9024(plVar10,0);
    *(undefined8 *)(lVar5 + 0x30) = 0;
    thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x30),0);
    *plVar11 = 0;
    thunk_FUN_028d9024(plVar11,0);
    if (acStack_64[0] != '\0') {
      System_Threading_Monitor__Exit_4f1b13c(uVar6,0);
    }
  }
  return iVar4 == 0;
}


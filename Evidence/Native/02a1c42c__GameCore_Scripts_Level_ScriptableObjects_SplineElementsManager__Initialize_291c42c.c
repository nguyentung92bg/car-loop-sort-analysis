/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$Initialize
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Initialize (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$Initialize
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Initialize
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__Initialize_291c42c
               (long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  undefined1 auStack_28 [8];
  
  puVar4 = PTR_DAT_060733d8;
  if ((bRam000000000646d8e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    FUN_028c25b8(PTR_DAT_060733e0);
    FUN_028c25b8(PTR_DAT_06072998);
    FUN_028c25b8(PTR_DAT_060733e8);
    FUN_028c25b8(PTR_DAT_060733f0);
    FUN_028c25b8(PTR_DAT_060733f8);
    FUN_028c25b8(PTR_DAT_06073400);
    bRam000000000646d8e9 = 1;
  }
  puVar3 = PTR_DAT_06072998;
  auStack_28[0] = 0;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a1c2b0 with catch @ 02a1c4c4 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a1c32c with catch @ 02a1c4c8 */
  puVar4 = PTR_DAT_060733e0;
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
  uVar5 = _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__GetCancellationToken_2d01c4c
                    (param_1,0);
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_GameTimeScale__Set_2d00ed8(0x3f800000,0);
  lVar6 = *(long *)puVar4;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar4;
  }
  fVar7 = **(float **)(lVar6 + 0xb8);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(float *)(param_1 + 0x50) = 1.0 / fVar7;
  lVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac();
  if (lVar6 != 0) {
    uVar2 = *(undefined4 *)(lVar6 + 0x34);
    lVar6 = *(long *)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    if (lVar6 != 0) {
      iVar1 = *(int *)(lVar6 + 0x18);
      *(undefined4 *)(lVar6 + 0x18) = 0;
      *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
      }
      lVar6 = *(long *)(param_1 + 0x38);
      if (lVar6 != 0) {
        iVar1 = *(int *)(lVar6 + 0x18);
        *(undefined4 *)(lVar6 + 0x18) = 0;
        *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
        if (0 < iVar1) {
          System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
        }
        puVar4 = PTR_DAT_060733e8;
        if (*(long *)(param_1 + 0x40) != 0) {
          System_Collections_Generic_HashSet_object___Clear_4ad4094
                    (*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_060733e8);
          if (*(long *)(param_1 + 0x48) != 0) {
            System_Collections_Generic_HashSet_object___Clear_4ad4094
                      (*(long *)(param_1 + 0x48),*(undefined8 *)puVar4);
            lVar6 = *(long *)(param_1 + 0x78);
            if (lVar6 != 0) {
              iVar1 = *(int *)(lVar6 + 0x18);
              *(undefined4 *)(lVar6 + 0x18) = 0;
              *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
              if (0 < iVar1) {
                System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
              }
              lVar6 = *(long *)(param_1 + 0x80);
              if (lVar6 != 0) {
                iVar1 = *(int *)(lVar6 + 0x18);
                *(undefined4 *)(lVar6 + 0x18) = 0;
                *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                if (0 < iVar1) {
                  System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
                }
                *(undefined8 *)(param_1 + 0x90) = 0;
                thunk_FUN_028d9024((undefined8 *)(param_1 + 0x90),0);
                lVar6 = *(long *)(param_1 + 0x98);
                if (lVar6 != 0) {
                  iVar1 = *(int *)(lVar6 + 0x18);
                  *(undefined4 *)(lVar6 + 0x18) = 0;
                  *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
                  if (0 < iVar1) {
                    System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),0,iVar1,0);
                  }
                  *(undefined4 *)(param_1 + 0xa0) = 0;
                  *(undefined1 *)(param_1 + 0xa4) = 0;
                  *(undefined8 *)(param_1 + 0xa8) = 0;
                  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),0);
                  *(undefined8 *)(param_1 + 0xd8) = 0;
                  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xd8),0);
                  *(undefined8 *)(param_1 + 0xb8) = 0;
                  *(undefined1 *)(param_1 + 0xb0) = 0;
                  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb8),0);
                  *(undefined1 *)(param_1 + 0x68) = 0;
                  lVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                                    ();
                  if (lVar6 != 0) {
                    _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddCheckPoints_291c6f4
                              (param_1,*(undefined8 *)(lVar6 + 0x40));
                    auStack_28[0] =
                         _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__StartCheckSplineElement_291c8f8
                                   (param_1);
                    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


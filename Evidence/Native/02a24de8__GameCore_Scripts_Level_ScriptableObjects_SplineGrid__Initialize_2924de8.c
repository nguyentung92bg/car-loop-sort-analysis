/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$Initialize
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Initialize (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t capacity, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$Initialize
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Initialize
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, int32_t capacity, const
   MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Initialize_2924de8
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte bVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a24df0 to 02b24e07 has its CatchHandler @ 02a24e3c */
                    /* try { // try from 02a24e08 to 02b24e4f has its CatchHandler @ 02a24dc4 */
  if ((bRam000000000646d920 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073790);
    FUN_028c25b8(PTR_DAT_06073510);
    FUN_028c25b8(PTR_DAT_06073518);
                    /* catch() { ... } // from try @ 02a24df0 with catch @ 02a24e3c */
    FUN_028c25b8(PTR_DAT_06073520);
    FUN_028c25b8(PTR_DAT_06073528);
    FUN_028c25b8(PTR_DAT_06073538);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073798);
    bRam000000000646d920 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  lStack_50 = 0;
  plVar13 = (long *)(param_1 + 0x20);
  lVar14 = *plVar13;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = UnityEngine_Object__op_Implicit_586c418(lVar14,0);
  if ((uVar9 & 1) == 0) {
    uVar10 = UnityEngine_Component__GetComponent_object__3103db0
                       (param_1,*(undefined8 *)PTR_DAT_06073790);
    *(undefined8 *)(param_1 + 0x20) = uVar10;
    thunk_FUN_028d9024(plVar13,uVar10);
  }
  lVar14 = *(long *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (lVar14 != 0) {
    if (*(int *)(lVar14 + 0x54) != 1) {
      Dreamteck_Splines_SplineComputer__set_sampleMode_2d91150(lVar14,1,0);
      if (*plVar13 == 0) goto LAB_02a250ec;
      Dreamteck_Splines_SplineComputer__RebuildImmediate_2d940ac(*plVar13,0);
    }
    _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Rebuild_2925164(param_1);
    puVar7 = PTR_DAT_06073798;
    puVar6 = PTR_DAT_06073528;
    puVar5 = PTR_DAT_06073518;
    puVar4 = PTR_DAT_06073510;
    puVar3 = PTR_DAT_06070f10;
                    /* try { // try from 02a24f1c to 02b24f3b has its CatchHandler @ 02a24f1c
                       catch() { ... } // from try @ 02a24f1c with catch @ 02a24f1c
                       catch() { ... } // from try @ 02a24f44 with catch @ 02a24f1c */
    if (*(long *)(param_1 + 0x48) != 0) {
                    /* try { // try from 02a24f3c to 02b24f43 has its CatchHandler @ 02a24f5c */
                    /* try { // try from 02a24f44 to 02b24f6f has its CatchHandler @ 02a24f1c */
                    /* catch() { ... } // from try @ 02a24f3c with catch @ 02a24f5c */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_78,*(long *)(param_1 + 0x48),*(undefined8 *)PTR_DAT_06073538);
      uStack_58 = uStack_70;
      uStack_60 = uStack_78;
      lStack_50 = lStack_68;
      while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_60,*(undefined8 *)puVar5), (uVar9 & 1) != 0) {
        if (lStack_50 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar14 = *(long *)(param_1 + 0x40);
        if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar10 = *(undefined8 *)(lStack_50 + 0x18);
        lVar11 = *(long *)(lVar14 + 0x10);
        lVar12 = *(long *)puVar6;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar14 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar14 + 0x18) = uVar1 + 1;
          *(undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20) = uVar10;
        }
        else {
          System_Collections_Generic_List_double___AddWithResize_3577f50
                    (lVar14,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_60,*(undefined8 *)puVar4);
      lVar14 = *(long *)(param_1 + 0x28);
      if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar14 != 0) {
        UnityEngine_Material__SetColor_5844fa0
                  (0x3f800000,0x3f800000,0x3f800000,0x3f800000,lVar14,
                   **(undefined4 **)(*(long *)puVar7 + 0xb8),0);
        uVar10 = *(undefined8 *)(param_1 + 0x28);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = UnityEngine_Object__op_Inequality_58688bc(uVar10,0,0);
        if ((uVar9 & 1) == 0) {
          bVar8 = 0;
        }
        else {
          lVar14 = *(long *)(param_1 + 0x28);
          if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (lVar14 == 0) goto LAB_02a250ec;
          bVar8 = UnityEngine_Material__HasProperty_5845734
                            (lVar14,**(undefined4 **)(*(long *)puVar7 + 0xb8),0);
        }
        *(byte *)(param_1 + 0x69) = bVar8 & 1;
        if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
          uVar9 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                            (**(long **)(*(long *)puVar3 + 0xb8),0);
          if ((uVar9 & 1) == 0) {
            _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__AddConveyorMidLine_2925558
                      (param_1);
          }
          return;
        }
      }
    }
  }
LAB_02a250ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$Update
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Update (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$Update
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Update
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Update_292569c(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d921 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073798);
    bRam000000000646d921 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
  puVar1 = PTR_DAT_06070f10;
  if ((uVar2 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0x69) == '\0') {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02a258b0;
  uVar2 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                    (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  fVar7 = *(float *)(param_1 + 100);
  fVar5 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
  fVar6 = _UNK_012b5e5c;
  fVar7 = fVar7 + fVar5;
  *(float *)(param_1 + 100) = fVar7;
  if (fVar6 <= fVar7) {
    *(undefined4 *)(param_1 + 100) = 0;
    if ((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
         (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar4 == 0)) ||
        (lVar4 = *(long *)(lVar4 + 0x40), lVar4 == 0)) || (*(long *)(lVar4 + 0x20) == 0))
    goto LAB_02a258b0;
    fVar5 = (float)_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__GetFillPercent_2921da0
                             ();
    fVar6 = _UNK_012b5b44;
    *(bool *)(param_1 + 0x68) = _UNK_012b5b44 < fVar5;
    if (fVar5 <= fVar6) goto LAB_02a2576c;
  }
  else if (*(char *)(param_1 + 0x68) == '\0') {
LAB_02a2576c:
    puVar1 = PTR_DAT_06073798;
    if (*(char *)(param_1 + 0x60) != '\0') {
      lVar4 = *(long *)(param_1 + 0x28);
      if (*(int *)(*(long *)PTR_DAT_06073798 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (lVar4 != 0) {
        UnityEngine_Material__SetColor_5844fa0
                  (0x3f800000,0x3f800000,0x3f800000,0x3f800000,lVar4,
                   **(undefined4 **)(*(long *)puVar1 + 0xb8),0);
        *(undefined4 *)(param_1 + 0x58) = 0;
        goto LAB_02a25898;
      }
      goto LAB_02a258b0;
    }
    goto LAB_02a25898;
  }
  fVar5 = *(float *)(param_1 + 0x58);
  fVar6 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
  *(float *)(param_1 + 0x58) = fVar5 + fVar6 * *(float *)(param_1 + 0x5c);
  fVar6 = (float)func_0x05c86cd0();
  puVar1 = PTR_DAT_06073798;
  lVar4 = *(long *)(param_1 + 0x28);
  fVar6 = (fVar6 + 1.0) * 0.5;
  if (*(int *)(*(long *)PTR_DAT_06073798 + 0xe0) == 0) {
    FUN_028c272c();
  }
  fVar5 = fVar6;
  if (1.0 < fVar6) {
    fVar5 = 1.0;
  }
  if (fVar6 < 0.0) {
    fVar5 = 0.0;
  }
  if (lVar4 == 0) {
LAB_02a258b0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar6 = fVar5 * 0.0 + 1.0;
  UnityEngine_Material__SetColor_5844fa0
            (fVar6,1.0 - fVar5,1.0 - fVar5,fVar6,lVar4,**(undefined4 **)(*(long *)puVar1 + 0xb8),0);
LAB_02a25898:
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_1 + 0x68);
  return;
}


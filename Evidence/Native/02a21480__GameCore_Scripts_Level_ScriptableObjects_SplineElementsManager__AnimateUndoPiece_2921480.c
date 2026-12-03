/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AnimateUndoPiece
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AnimateUndoPiece (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, UnityEngine_Vector3_o targetWorldPos, float delay, System_Action_o* onFinished, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AnimateUndoPiece
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AnimateUndoPiece
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, UnityEngine_Vector3_o targetWorldPos, float
   delay, System_Action_o* onFinished, const MethodInfo* method); */

long _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AnimateUndoPiece_2921480
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5,long param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar1 = PTR_DAT_06073660;
  uVar13 = param_2;
  uVar14 = param_3;
  uVar17 = param_4;
  if ((bRam000000000646d908 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06073668);
    FUN_028c25b8(PTR_DAT_06073670);
    FUN_028c25b8(PTR_DAT_06070098);
    FUN_028c25b8(PTR_DAT_06073678);
    FUN_028c25b8(PTR_DAT_06073680);
    FUN_028c25b8(PTR_DAT_06073688);
    FUN_028c25b8(PTR_DAT_06073660);
    bRam000000000646d908 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar9,0);
  if (lVar9 != 0) {
    plVar15 = (long *)(lVar9 + 0x10);
    *plVar15 = param_6;
    thunk_FUN_028d9024(plVar15,param_6);
    *(undefined8 *)(lVar9 + 0x18) = param_7;
    thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x18),param_7);
    if (*plVar15 != 0) {
      uVar10 = UnityEngine_Component__get_transform_58657bc(*plVar15,0);
      if (((*plVar15 != 0) &&
          (lVar11 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                              (*(undefined8 *)(*plVar15 + 0x58),0), lVar11 != 0)) &&
         (lVar11 = UnityEngine_Component__get_transform_58657bc(lVar11,0), puVar8 = PTR_DAT_06073688
         , puVar7 = PTR_DAT_06073680, puVar6 = PTR_DAT_06073678, puVar5 = PTR_DAT_06073670,
         puVar4 = PTR_DAT_06073668, puVar3 = PTR_DAT_06070098, puVar2 = PTR_DAT_06070080,
         puVar1 = PTR_DAT_0606ff70, lVar11 != 0)) {
        uVar16 = UnityEngine_Transform__get_rotation_5873df8(lVar11,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar11 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
        DG_Tweening_TweenSettingsExtensions__SetDelay_object__324ecd8
                  (param_4,lVar11,*(undefined8 *)puVar5);
        uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar12,lVar9,*(undefined8 *)puVar7,0);
        DG_Tweening_TweenSettingsExtensions__AppendCallback_2d5f944(lVar11,uVar12,0);
        uVar12 = DG_Tweening_ShortcutExtensions__DOJump_2d5a0a0
                           (param_1,param_2,param_3,*(undefined4 *)(param_5 + 0xc0),
                            *(undefined4 *)(param_5 + 0xc4),uVar10,*(undefined4 *)(param_5 + 200),0,
                            0);
        uVar12 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar12,*(undefined4 *)(param_5 + 0xcc),*(undefined8 *)puVar3);
        DG_Tweening_TweenSettingsExtensions__Append_2d5a598(lVar11,uVar12,0);
        uVar13 = DG_Tweening_ShortcutExtensions__DORotateQuaternion_2d57a2c
                           (uVar16,uVar13,uVar14,uVar17,*(undefined4 *)(param_5 + 0xd4),uVar10,0);
        uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                           (uVar13,6,*(undefined8 *)puVar6);
        DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(lVar11,uVar13,0);
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,lVar9,*(undefined8 *)puVar8,0);
        uVar14 = *(undefined8 *)puVar4;
        if ((lVar11 != 0) && (*(char *)(lVar11 + 0xe8) != '\0')) {
          *(undefined8 *)(lVar11 + 0x88) = uVar13;
          thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x88),uVar13,uVar14);
        }
        return lVar11;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


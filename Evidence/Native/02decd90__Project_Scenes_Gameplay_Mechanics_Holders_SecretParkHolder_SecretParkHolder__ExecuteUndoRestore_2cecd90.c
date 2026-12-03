/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ExecuteUndoRestore
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ExecuteUndoRestore (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, System_Collections_Generic_List_Vehicle__o* undoGameUnits, System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate, System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$ExecuteUndoRestore
   void 
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ExecuteUndoRestore
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this,
   System_Collections_Generic_List_Vehicle__o* undoGameUnits,
   System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate,
   System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__ExecuteUndoRestore_2cecd90
               (undefined1 param_1 [16],ulong param_2,ulong param_3,long *param_4,undefined8 param_5
               ,long param_6,undefined8 param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  ulong uVar16;
  ulong uVar17;
  float fVar18;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  if ((bRam000000000646fa24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073638);
    FUN_028c25b8(PTR_DAT_06073640);
    FUN_028c25b8(PTR_DAT_06076050);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076058);
    bRam000000000646fa24 = 1;
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__ExecuteUndoRestore_2b73230
            (param_4,param_5,param_6,param_7,0);
  (**(code **)(*param_4 + 0x378))(param_4,*(undefined8 *)(*param_4 + 0x380));
  uVar5 = _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetActiveLineCount_2ceb390
                    (param_4);
  fVar9 = (float)_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetCellsParentTargetPosition_2ceb48c
                           (param_4,uVar5);
  if (param_4[5] != 0) {
    uVar7 = param_2;
    uVar16 = param_3;
    fVar10 = (float)UnityEngine_Transform__get_localPosition_5873108(param_4[5],0);
    puVar2 = PTR_DAT_0606d8f8;
    if (param_4[5] != 0) {
      uVar14 = uVar7;
      uVar17 = uVar16;
      uVar6 = UnityEngine_Transform__get_parent_5873b00(param_4[5],0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      fVar9 = fVar9 - fVar10;
      fVar10 = (float)param_2 - (float)uVar7;
      uVar13 = (ulong)(uint)fVar10;
      fVar18 = (float)param_3 - (float)uVar16;
      uVar16 = (ulong)(uint)fVar18;
      uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
      if ((uVar7 & 1) != 0) {
        if ((param_4[5] == 0) ||
           (lVar8 = UnityEngine_Transform__get_parent_5873b00(param_4[5],0), lVar8 == 0))
        goto LAB_02decfd8;
        fVar9 = (float)UnityEngine_Transform__TransformVector_58751bc(fVar9,uVar13,uVar16,lVar8,0);
        fVar18 = (float)uVar16;
        fVar10 = (float)uVar13;
        uVar14 = uVar13;
        uVar17 = uVar16;
      }
      puVar4 = PTR_DAT_06076058;
      puVar3 = PTR_DAT_06076050;
      puVar2 = PTR_DAT_06073640;
      if (param_6 != 0) {
        iVar1 = *(int *)(param_6 + 0x18);
        while( true ) {
          iVar1 = iVar1 + -1;
          if (iVar1 < 0) {
            return;
          }
          fVar15 = (float)uVar17;
          fVar12 = (float)uVar14;
          System_Collections_Generic_List_ValueTuple_object__Vector3____get_Item_3512158
                    (&lStack_90,param_6,iVar1,*(undefined8 *)puVar2);
          lVar8 = lStack_90;
          if (lStack_90 == 0) break;
          uVar6 = UnityEngine_Component__get_transform_58657bc(lStack_90,0);
          DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar6,0,0);
          fVar11 = (float)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition_2c81084
                                    (*(undefined8 *)(lVar8 + 0x58),0);
          uVar14 = (ulong)(uint)(fVar10 + fVar12);
          uVar17 = (ulong)(uint)(fVar18 + fVar15);
          lStack_a8 = 0;
          uStack_a0 = 0;
          uStack_98 = 0;
          System_ValueTuple_object__Vector3____ctor_3e0dfe8
                    (fVar9 + fVar11,uVar14,uVar17,&lStack_a8,lVar8,*(undefined8 *)puVar4);
          uStack_88 = uStack_a0;
          lStack_90 = lStack_a8;
          uStack_80 = uStack_98;
          System_Collections_Generic_List_ValueTuple_object__Vector3____set_Item_35121c0
                    (param_6,iVar1,&lStack_90,*(undefined8 *)puVar3);
        }
      }
    }
  }
LAB_02decfd8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


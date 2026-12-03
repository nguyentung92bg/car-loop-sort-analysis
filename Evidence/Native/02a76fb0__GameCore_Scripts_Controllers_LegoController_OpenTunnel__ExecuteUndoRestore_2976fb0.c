/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ExecuteUndoRestore
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ExecuteUndoRestore (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, System_Collections_Generic_List_Vehicle__o* undoGameUnits, System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate, System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ExecuteUndoRestore
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ExecuteUndoRestore
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this,
   System_Collections_Generic_List_Vehicle__o* undoGameUnits,
   System_Collections_Generic_List_ValueTuple_Vehicle__Vector3___o* piecesToAnimate,
   System_Action_Vehicle__o* removeFromCurrentLocation, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ExecuteUndoRestore_2976fb0
               (undefined1 param_1 [16],float param_2,float param_3,long *param_4,undefined8 param_5
               ,long param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  long lStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  
  if ((bRam000000000646dc1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073638);
    FUN_028c25b8(PTR_DAT_06073640);
    FUN_028c25b8(PTR_DAT_06076050);
    FUN_028c25b8(PTR_DAT_06070060);
    FUN_028c25b8(PTR_DAT_06070068);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076058);
    bRam000000000646dc1e = 1;
  }
  _Project_Scripts_Gameplay_Items_Holder_Holder__ExecuteUndoRestore_2b73230
            (param_4,param_5,param_6,param_7,0);
  (**(code **)(*param_4 + 0x378))(param_4,*(undefined8 *)(*param_4 + 0x380));
  iVar4 = (**(code **)(*param_4 + 1000))(param_4,*(undefined8 *)(*param_4 + 0x3f0));
  if ((char)param_4[0x20] == '\0') {
    return;
  }
  fVar8 = (float)System_Nullable_Vector3___get_Value_37dc344
                           (param_4 + 0x20,*(undefined8 *)PTR_DAT_06070068);
  fVar16 = param_2;
  fVar17 = param_3;
  if (cRam000000000646d651 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d651 = '\x01';
  }
  if (param_4[5] != 0) {
    lVar7 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    fVar19 = *(float *)(lVar7 + 0x58);
    fVar15 = *(float *)(lVar7 + 0x5c);
    fVar18 = *(float *)(lVar7 + 0x54);
    fVar9 = (float)UnityEngine_Transform__get_localPosition_5873108(param_4[5],0);
    puVar1 = PTR_DAT_0606d8f8;
    if (param_4[5] != 0) {
      fVar10 = (float)(iVar4 + -1) * 2.75;
      uVar11 = (ulong)(uint)fVar8;
      fVar19 = fVar10 * fVar19;
      uVar13 = (ulong)(uint)fVar19;
      uVar5 = UnityEngine_Transform__get_parent_5873b00(param_4[5],0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      fVar9 = (fVar8 + fVar10 * fVar18) - fVar9;
      fVar16 = (param_2 + fVar19) - fVar16;
      uVar12 = (ulong)(uint)fVar16;
      fVar17 = (param_3 + fVar10 * fVar15) - fVar17;
      uVar14 = (ulong)(uint)fVar17;
      uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
      if ((uVar6 & 1) != 0) {
        if ((param_4[5] == 0) ||
           (lVar7 = UnityEngine_Transform__get_parent_5873b00(param_4[5],0), lVar7 == 0))
        goto LAB_02a7729c;
        fVar9 = (float)UnityEngine_Transform__TransformVector_58751bc(fVar9,uVar12,uVar14,lVar7,0);
        fVar17 = (float)uVar14;
        fVar16 = (float)uVar12;
        uVar11 = uVar12;
        uVar13 = uVar14;
      }
      puVar3 = PTR_DAT_06076058;
      puVar2 = PTR_DAT_06076050;
      puVar1 = PTR_DAT_06073640;
      if (param_6 != 0) {
        iVar4 = *(int *)(param_6 + 0x18);
        while( true ) {
          iVar4 = iVar4 + -1;
          if (iVar4 < 0) {
            return;
          }
          fVar19 = (float)uVar13;
          fVar8 = (float)uVar11;
          System_Collections_Generic_List_ValueTuple_object__Vector3____get_Item_3512158
                    (&lStack_a0,param_6,iVar4,*(undefined8 *)puVar1);
          lVar7 = lStack_a0;
          if (lStack_a0 == 0) break;
          uVar5 = UnityEngine_Component__get_transform_58657bc(lStack_a0,0);
          DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,0,0);
          fVar15 = (float)_Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__WorldPosition_2c81084
                                    (*(undefined8 *)(lVar7 + 0x58),0);
          uVar11 = (ulong)(uint)(fVar16 + fVar8);
          uVar13 = (ulong)(uint)(fVar17 + fVar19);
          lStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          System_ValueTuple_object__Vector3____ctor_3e0dfe8
                    (fVar9 + fVar15,uVar11,uVar13,&lStack_b8,lVar7,*(undefined8 *)puVar3);
          uStack_98 = uStack_b0;
          lStack_a0 = lStack_b8;
          uStack_90 = uStack_a8;
          System_Collections_Generic_List_ValueTuple_object__Vector3____set_Item_35121c0
                    (param_6,iVar4,&lStack_a0,*(undefined8 *)puVar2);
        }
      }
    }
  }
LAB_02a7729c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


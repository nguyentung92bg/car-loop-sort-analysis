/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SpawnArrowRow
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SpawnArrowRow (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, UnityEngine_Vector3_o rowStart, int32_t startIndex, int32_t count, int32_t rowIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$SpawnArrowRow
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SpawnArrowRow
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, UnityEngine_Vector3_o
   rowStart, int32_t startIndex, int32_t count, int32_t rowIndex, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__SpawnArrowRow_29780bc
               (float param_1,float param_2,float param_3,long param_4,int param_5,int param_6,
               undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  float fVar15;
  int iStack_78;
  undefined4 uStack_74;
  
  if ((bRam000000000646dc26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076080);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070e48);
    FUN_028c25b8(PTR_DAT_06076088);
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076090);
    bRam000000000646dc26 = 1;
  }
  puVar6 = PTR_DAT_06076088;
  puVar5 = PTR_DAT_06076080;
  puVar4 = PTR_DAT_0606f198;
  puVar3 = PTR_DAT_0606e950;
  if (param_5 < param_6) {
    do {
      uVar8 = *(undefined8 *)(param_4 + 0x120);
      uVar9 = *(undefined8 *)(param_4 + 0x128);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar7 = UnityEngine_Object__Instantiate_object__31af74c
                        (uVar9,uVar8,*(undefined8 *)PTR_DAT_06076060);
      uStack_74 = param_7;
      uVar8 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_74);
      iStack_78 = param_5;
      uVar9 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&iStack_78);
      uVar8 = System_String__Format_4d385c0(*(undefined8 *)PTR_DAT_06076090,uVar8,uVar9,0);
      if (lVar7 == 0) {
LAB_02a783c4:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_Object__set_name_586c554(lVar7,uVar8,0);
      lVar10 = UnityEngine_GameObject__get_transform_5868abc(lVar7,0);
      if (cRam000000000646d329 == '\0') {
        FUN_028c25b8(puVar4);
        cRam000000000646d329 = '\x01';
      }
      if (lVar10 == 0) goto LAB_02a783c4;
      lVar12 = *(long *)(*(long *)puVar4 + 0xb8);
      fVar15 = *(float *)(param_4 + 0x148) * (float)param_5;
      UnityEngine_Transform__set_localPosition_5873194
                (param_1 + fVar15 * *(float *)(lVar12 + 0x48),
                 param_2 + fVar15 * *(float *)(lVar12 + 0x4c),
                 param_3 + fVar15 * *(float *)(lVar12 + 0x50),lVar10,0);
      lVar10 = *(long *)(param_4 + 0x168);
      if (lVar10 == 0) goto LAB_02a783c4;
      lVar12 = *(long *)(lVar10 + 0x10);
      lVar14 = *(long *)PTR_DAT_06070e48;
      *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
      if (lVar12 == 0) goto LAB_02a783c4;
      uVar2 = *(uint *)(lVar10 + 0x18);
      if (uVar2 < *(uint *)(lVar12 + 0x18)) {
        *(uint *)(lVar10 + 0x18) = uVar2 + 1;
        plVar13 = (long *)(lVar12 + (long)(int)uVar2 * 8 + 0x20);
        *plVar13 = lVar7;
        thunk_FUN_028d9024(plVar13,lVar7);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar10,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
      }
      if (*(long *)(param_4 + 0x168) == 0) goto LAB_02a783c4;
      iVar1 = *(int *)(*(long *)(param_4 + 0x168) + 0x18);
      uVar8 = UnityEngine_GameObject__GetComponentInChildren_object__31557d0
                        (lVar7,*(undefined8 *)puVar5);
      lVar7 = *(long *)(param_4 + 0x170);
      if (lVar7 == 0) goto LAB_02a783c4;
      lVar10 = *(long *)(lVar7 + 0x10);
      lVar12 = *(long *)puVar6;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar10 == 0) goto LAB_02a783c4;
      uVar2 = *(uint *)(lVar7 + 0x18);
      if (uVar2 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar7 + 0x18) = uVar2 + 1;
        puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
        *puVar11 = uVar8;
        thunk_FUN_028d9024(puVar11,uVar8);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar7,uVar8,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
      _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyArrowMaterial_29783c8
                (param_4,iVar1 + -1,uVar8);
      param_5 = param_5 + 1;
    } while (param_6 != param_5);
  }
  return;
}


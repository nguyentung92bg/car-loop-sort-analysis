/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$BuildGroundGrid
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__BuildGroundGrid (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$BuildGroundGrid
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__BuildGroundGrid
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, int32_t lineCount, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__BuildGroundGrid_2976a20
               (long param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  undefined4 uVar19;
  uint uStack_88;
  int iStack_84;
  
  puVar5 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc1f = 1;
  }
  uVar16 = *(undefined8 *)(param_1 + 0x110);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar16,0,0);
  if ((uVar8 & 1) != 0) {
    return;
  }
  if ((int)param_2 < 2) {
    param_2 = 1;
  }
  if ((bRam000000000646dc20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06070e48);
    FUN_028c25b8(PTR_DAT_06076060);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075e40);
    FUN_028c25b8(PTR_DAT_06076068);
    bRam000000000646dc20 = 1;
  }
  uVar16 = *(undefined8 *)(param_1 + 0x110);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar16,0,0);
  if ((uVar8 & 1) == 0) {
    uVar16 = *(undefined8 *)(param_1 + 0x118);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar16,0,0);
    if ((uVar8 & 1) == 0) {
      if ((*(long *)(param_1 + 0x110) != 0) &&
         (lVar9 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x110),0),
         lVar9 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar9,1,0);
        lVar9 = *(long *)(param_1 + 0x110);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar9 != 0) {
          lVar11 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar11 + 0xc),*(undefined4 *)(lVar11 + 0x10),
                     *(undefined4 *)(lVar11 + 0x14),lVar9,0);
          puVar7 = PTR_DAT_06075e40;
          puVar6 = PTR_DAT_06070e48;
          puVar5 = PTR_DAT_0606e950;
          uVar4 = _UNK_012b5f58;
          uVar17 = *(uint *)(param_1 + 0x178);
          if ((int)param_2 <= (int)uVar17) {
            return;
          }
          iVar2 = *(int *)(param_1 + 0x20);
          uVar17 = uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU);
          iVar1 = iVar2;
          if (iVar2 < 2) {
            iVar1 = 1;
          }
          if ((int)uVar17 < (int)param_2) {
            do {
              iVar18 = 0;
              do {
                uVar16 = *(undefined8 *)(param_1 + 0x110);
                uVar10 = *(undefined8 *)(param_1 + 0x118);
                if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                lVar9 = UnityEngine_Object__Instantiate_object__31af74c
                                  (uVar10,uVar16,*(undefined8 *)PTR_DAT_06076060);
                iStack_84 = iVar18;
                uVar16 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&iStack_84);
                uStack_88 = uVar17;
                uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_88);
                uVar16 = System_String__Format_4d385c0
                                   (*(undefined8 *)PTR_DAT_06076068,uVar16,uVar10,0);
                if (lVar9 == 0) goto LAB_02a77614;
                UnityEngine_Object__set_name_586c554(lVar9,uVar16,0);
                lVar11 = UnityEngine_GameObject__get_transform_5868abc(lVar9,0);
                if (lVar11 == 0) goto LAB_02a77614;
                uVar19 = *(undefined4 *)(&UNK_0127e758 + (ulong)(iVar18 == 0) * 4);
                if (iVar2 < 2) {
                  uVar19 = 0;
                }
                UnityEngine_Transform__set_localPosition_5873194
                          (uVar19,uVar4,(float)(int)uVar17 * 2.75,lVar11,0);
                lVar11 = UnityEngine_GameObject__get_transform_5868abc(lVar9,0);
                lVar12 = *(long *)puVar7;
                if (*(int *)(lVar12 + 0xe0) == 0) {
                  FUN_028c272c(lVar12);
                  lVar12 = *(long *)puVar7;
                }
                if (lVar11 == 0) goto LAB_02a77614;
                puVar13 = *(undefined4 **)(lVar12 + 0xb8);
                UnityEngine_Transform__set_localRotation_5873f8c
                          (*puVar13,puVar13[1],puVar13[2],puVar13[3],lVar11,0);
                lVar11 = *(long *)(param_1 + 0x160);
                if (lVar11 == 0) goto LAB_02a77614;
                lVar12 = *(long *)(lVar11 + 0x10);
                lVar15 = *(long *)puVar6;
                *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
                if (lVar12 == 0) goto LAB_02a77614;
                uVar3 = *(uint *)(lVar11 + 0x18);
                if (uVar3 < *(uint *)(lVar12 + 0x18)) {
                  *(uint *)(lVar11 + 0x18) = uVar3 + 1;
                  plVar14 = (long *)(lVar12 + (long)(int)uVar3 * 8 + 0x20);
                  *plVar14 = lVar9;
                  thunk_FUN_028d9024(plVar14,lVar9);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar11,lVar9,
                             *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                }
                iVar18 = iVar18 + 1;
              } while (iVar1 != iVar18);
              uVar17 = uVar17 + 1;
            } while (uVar17 != param_2);
          }
          *(uint *)(param_1 + 0x178) = param_2;
          return;
        }
      }
LAB_02a77614:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


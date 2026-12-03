/* IL2CPP: _GameCore.Scripts.UI.Gameplay.InGamePin$$CreateInGamePinContent
void _GameCore_Scripts_UI_Gameplay_InGamePin__CreateInGamePinContent (_GameCore_Scripts_UI_Gameplay_InGamePin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Gameplay.InGamePin$$CreateInGamePinContent
   void _GameCore_Scripts_UI_Gameplay_InGamePin__CreateInGamePinContent
   (_GameCore_Scripts_UI_Gameplay_InGamePin_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Gameplay_InGamePin__CreateInGamePinContent_28fc754
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  
  if ((bRam000000000646d7ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060725c0);
    FUN_028c25b8(PTR_DAT_060725c8);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d7ac = 1;
  }
  puVar5 = PTR_DAT_060725c0;
  plVar14 = *(long **)(param_4 + 0x28);
  if (plVar14 == (long *)0x0) goto LAB_029fc9d4;
  lVar10 = *plVar14;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  lVar13 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_060725c0) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_029fc830;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_060725c0,1);
LAB_029fc830:
  uVar6 = (*(code *)*puVar8)(plVar14,puVar8[1]);
  uVar9 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (lVar13 == 0) goto LAB_029fc9d4;
  plVar14 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                              (lVar13,uVar6,uVar9,0,0,0,0,*(undefined8 *)PTR_DAT_060725c8);
  puVar4 = PTR_DAT_060711c8;
  plVar15 = *(long **)(param_4 + 0x28);
  if (plVar15 == (long *)0x0) goto LAB_029fc9d4;
  lVar10 = *plVar15;
  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar5) {
        puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_029fc8dc;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar8 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar5,0);
LAB_029fc8dc:
  iVar7 = (*(code *)*puVar8)(plVar15,puVar8[1]);
  plVar15 = (long *)UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar4);
    if (plVar15 != (long *)0x0) goto LAB_029fc90c;
LAB_029fc934:
    plVar15 = (long *)0x0;
  }
  else {
    if (plVar15 == (long *)0x0) goto LAB_029fc934;
LAB_029fc90c:
    if (*plVar15 != *(long *)PTR_DAT_0606f168) {
      plVar15 = (long *)0x0;
    }
  }
  if (iVar7 == 1) {
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetLeftPosition_2d12098(plVar15,0);
  }
  else {
    uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRightPosition_2d12144(plVar15,0);
  }
  lVar10 = UnityEngine_Component__get_transform_58657bc(param_4,0);
                    /* try { // try from 029fc978 to 02afc9eb has its CatchHandler @ 029fc978
                       catch() { ... } // from try @ 029fc978 with catch @ 029fc978
                       catch() { ... } // from try @ 029fcb0c with catch @ 029fc978 */
  if (((lVar10 != 0) &&
      (UnityEngine_Transform__get_position_5873c08(lVar10,0), plVar14 != (long *)0x0)) &&
     (lVar10 = UnityEngine_Component__get_transform_58657bc(plVar14,0), lVar10 != 0)) {
    UnityEngine_Transform__set_position_5873ca8(uVar9,param_2,param_3,lVar10,0);
    (**(code **)(*plVar14 + 0x1e8))(plVar14,*(undefined8 *)(*plVar14 + 0x1f0));
    plVar15 = (long *)(param_4 + 0x30);
    *plVar15 = (long)plVar14;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
LAB_029fc9d4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


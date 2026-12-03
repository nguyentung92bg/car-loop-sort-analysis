/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$<OnInput>g__HasUnsyncedColorSwap|22_0
bool _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__HasUnsyncedColorSwap_22_0 (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ec8b8) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$<OnInput>g__HasUnsyncedColorSwap|22_0
   bool 
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__HasUnsyncedColorSwap_22_0
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__HasUnsyncedColorSwap_22_0_28ec618
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lStack_48;
  
  if ((bRam000000000646d71a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071900);
                    /* try { // try from 029ec650 to 02aec69f has its CatchHandler @ 029ec6c0 */
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_060716a0);
    FUN_028c25b8(PTR_DAT_060716a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646d71a = 1;
  }
  lStack_48 = 0;
  if ((param_2 == 0) ||
     (plVar6 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetAllGameUnits_2b648b0
                                 (param_2,0,0), plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 029ec6a0 to 02aec6f7 has its CatchHandler @ 029ec564 */
  lVar8 = *plVar6;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec650 with catch @ 029ec6c0
                        */
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060716a0) {
        puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_029ec6f8;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060716a0,0);
LAB_029ec6f8:
  puVar1 = PTR_DAT_0606da20;
                    /* try { // try from 029ec6f8 to 02aec6fb has its CatchHandler @ 029ec6fc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec6f8 with catch @ 029ec6fc
                        */
                    /* try { // try from 029ec700 to 02aec703 has its CatchHandler @ 029ec70c */
                    /* try { // try from 029ec704 to 02aec70f has its CatchHandler @ 029ec564 */
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar4 = PTR_DAT_06071900;
  puVar3 = PTR_DAT_060716a8;
  puVar2 = PTR_DAT_0606e130;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec700 with catch @ 029ec70c
                        */
                    /* try { // try from 029ec710 to 02aec847 has its CatchHandler @ 029ec710
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec710 with catch @ 029ec710
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec84c with catch @ 029ec710
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec8ac with catch @ 029ec710
                        */
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec8a8 with catch @ 029ec8b4
                        */
    FUN_028c284c();
  }
  do {
    do {
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_029ec778;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_029ec778:
      uVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if ((uVar5 & 1) == 0) {
        uVar5 = 0;
        goto joined_r0x029ec82c;
      }
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_029ec7d8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_029ec7d8:
      lVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 029ec8a8 to 02aec8ab has its CatchHandler @ 029ec8b4 */
        FUN_028c284c();
      }
      uVar9 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                        (lVar8,&lStack_48,*(undefined8 *)puVar4);
    } while ((uVar9 & 1) == 0);
    if (lStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 029ec8ac to 02aec8b7 has its CatchHandler @ 029ec710 */
      FUN_028c284c();
    }
  } while ((*(char *)(lStack_48 + 0x28) == '\0') ||
          (*(char *)(lStack_48 + 0x44) == *(char *)(param_1 + 0x44)));
joined_r0x029ec82c:
  if (plVar6 != (long *)0x0) {
    lVar8 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* try { // try from 029ec848 to 02aec84b has its CatchHandler @ 029ec868 */
                    /* try { // try from 029ec84c to 02aec89f has its CatchHandler @ 029ec710 */
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_029ec87c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec848 with catch @ 029ec868
                        */
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_029ec87c:
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
                    /* try { // try from 029ec8a0 to 02aec8a3 has its CatchHandler @ 029ec8a4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ec8a0 with catch @ 029ec8a4
                        */
  return uVar5 & 1;
}


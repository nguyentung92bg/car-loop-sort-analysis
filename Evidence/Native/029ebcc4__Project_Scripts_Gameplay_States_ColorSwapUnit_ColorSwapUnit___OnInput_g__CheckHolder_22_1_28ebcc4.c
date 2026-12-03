/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$<OnInput>g__CheckHolder|22_1
bool _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__CheckHolder_22_1 (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029ebf54) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnit$$<OnInput>g__CheckHolder|22_1
   bool _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__CheckHolder_22_1
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___OnInput_g__CheckHolder_22_1_28ebcc4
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
  
                    /* try { // try from 029ebcc8 to 02aebd03 has its CatchHandler @ 029ebd80 */
  if ((bRam000000000646d71b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071900);
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* try { // try from 029ebd04 to 02aebd8f has its CatchHandler @ 029ebbd4 */
    FUN_028c25b8(PTR_DAT_060720a0);
    FUN_028c25b8(PTR_DAT_060720a8);
    FUN_028c25b8(PTR_DAT_0606e130);
    bRam000000000646d71b = 1;
  }
  lStack_48 = 0;
  if ((param_2 == 0) ||
     (plVar6 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetTransitPieces_2b72ad8
                                 (param_2,0), plVar6 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar6;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060720a0) {
        puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_029ebda0;
      }
      uVar9 = uVar9 - 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ebc88 with catch @ 029ebd7c
                        */
      piVar10 = piVar10 + 4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ebcc8 with catch @ 029ebd80
                        */
    } while (uVar9 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060720a0,0);
                    /* catch() { ... } // from try @ 029ebdfc with catch @ 029ebd90 */
LAB_029ebda0:
  puVar1 = PTR_DAT_0606da20;
  plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
  puVar4 = PTR_DAT_060720a8;
  puVar3 = PTR_DAT_06071900;
  puVar2 = PTR_DAT_0606e130;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar8 = *plVar6;
                    /* try { // try from 029ebddc to 02aebdfb has its CatchHandler @ 029ebe4c */
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_029ebe20;
        }
        uVar9 = uVar9 - 1;
                    /* try { // try from 029ebdfc to 02aebe5f has its CatchHandler @ 029ebd90 */
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_029ebe20:
    uVar5 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if ((uVar5 & 1) == 0) {
      uVar5 = 0;
      break;
    }
    lVar8 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 029ebddc with catch @ 029ebe4c */
        if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_029ebe80;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
                    /* try { // try from 029ebe60 to 02aebf9b has its CatchHandler @ 029ebe60
                       catch(type#1 @ 00000000) { ... } // from try @ 029ebe60 with catch @ 029ebe60
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec038 with catch @ 029ebe60
                       catch(type#1 @ 00000000) { ... } // from try @ 029ec0b4 with catch @ 029ebe60
                        */
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar4,0);
LAB_029ebe80:
    lVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = _Project_Scripts_Gameplay_Items_GameUnit__TryGetState_object__3156e34
                      (lVar8,&lStack_48,*(undefined8 *)puVar3);
  } while ((((uVar9 & 1) == 0) || (lStack_48 == 0)) ||
          (*(int *)(lStack_48 + 0x3c) != *(int *)(param_1 + 0x3c)));
  if (plVar6 != (long *)0x0) {
    lVar8 = *plVar6;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_029ebf1c;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0);
LAB_029ebf1c:
    (*(code *)*puVar7)(plVar6,puVar7[1]);
  }
  return uVar5 & 1;
}


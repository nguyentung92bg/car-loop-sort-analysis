/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$TryToInitializeStylizedComponents
void _GameCore_Scripts_UI_Panel_Panel__TryToInitializeStylizedComponents (_GameCore_Scripts_UI_Panel_Panel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panel$$TryToInitializeStylizedComponents
   void _GameCore_Scripts_UI_Panel_Panel__TryToInitializeStylizedComponents
   (_GameCore_Scripts_UI_Panel_Panel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panel__TryToInitializeStylizedComponents_2d23d24(undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06071390;
  if ((bRam000000000646fc0e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071390);
    bRam000000000646fc0e = 1;
  }
  plVar2 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)puVar1);
  if (plVar2 == (long *)0x0) {
    return;
  }
  lVar5 = *plVar2;
  lVar4 = *(long *)puVar1;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == lVar4) {
        puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
        goto LAB_02e23dc8;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,lVar4,3);
LAB_02e23dc8:
                    /* WARNING: Could not recover jumptable at 0x02e23dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar2,puVar3[1]);
  return;
}


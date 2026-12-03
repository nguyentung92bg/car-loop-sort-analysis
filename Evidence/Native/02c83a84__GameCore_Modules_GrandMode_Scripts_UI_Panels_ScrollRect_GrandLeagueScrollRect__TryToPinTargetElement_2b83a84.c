/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.GrandLeagueScrollRect$$TryToPinTargetElement
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__TryToPinTargetElement (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.GrandLeagueScrollRect$$TryToPinTargetElement
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__TryToPinTargetElement
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__TryToPinTargetElement_2b83a84
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_06080430;
  if ((bRam000000000646edd1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080430);
    bRam000000000646edd1 = 1;
  }
  if ((bRam0000000006471e34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072730,*(undefined8 *)puVar1);
    bRam0000000006471e34 = 1;
  }
  puVar1 = PTR_DAT_06072730;
  if (*(char *)(param_1 + 0x40) != '\0') {
    plVar2 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_06072730);
    if (plVar2 != (long *)0x0) {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xb) * 0x10 + 0x138);
            goto LAB_0396a284;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,0xb);
LAB_0396a284:
                    /* WARNING: Could not recover jumptable at 0x0396a298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(plVar2,param_1,puVar3[1]);
      return;
    }
  }
  return;
}


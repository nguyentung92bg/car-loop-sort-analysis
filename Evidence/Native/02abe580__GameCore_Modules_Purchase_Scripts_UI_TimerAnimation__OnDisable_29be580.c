/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.TimerAnimation$$OnDisable
void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__OnDisable (_GameCore_Modules_Purchase_Scripts_UI_TimerAnimation_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a65ccc) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.TimerAnimation$$OnDisable
   void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__OnDisable
   (_GameCore_Modules_Purchase_Scripts_UI_TimerAnimation_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_TimerAnimation__OnDisable_29be580(undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  
  puVar4 = PTR_DAT_06072e88;
  if ((bRam000000000646dec6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06077938);
    bRam000000000646dec6 = 1;
  }
  puVar5 = PTR_DAT_06077938;
  lVar9 = **(long **)(*(long *)puVar4 + 0xb8);
  if (lVar9 == 0) {
    return;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
  System_Action_float____ctor_368a270(uVar7,param_1,*(undefined8 *)puVar5,0);
  if ((bRam000000000646db8a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8,uVar7,1,0);
    bRam000000000646db8a = 1;
  }
  plVar8 = (long *)(lVar9 + 0x28);
  lVar9 = System_Delegate__Remove_4ef969c(*plVar8,uVar7,0);
  puVar4 = PTR_DAT_060739e8;
  if (lVar9 == 0) {
    *plVar8 = 0;
thunk_FUN_028d9024:
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)plVar8 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
  uVar7 = *(undefined8 *)PTR_DAT_060739e8;
  lVar6 = thunk_FUN_0287a254(lVar9,uVar7);
  if (lVar6 != 0) {
    *plVar8 = lVar6;
    uVar7 = *(undefined8 *)puVar4;
    lVar6 = thunk_FUN_0287a254(lVar9,uVar7);
    if (lVar6 != 0) goto thunk_FUN_028d9024;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2bcc(lVar9,uVar7);
}


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyInitialOutline
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialOutline (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a76e5c) */
/* WARNING: Removing unreachable block (ram,0x02a76e90) */
/* WARNING: Removing unreachable block (ram,0x02a76ea0) */
/* WARNING: Removing unreachable block (ram,0x02a76f20) */
/* WARNING: Removing unreachable block (ram,0x02a76ea8) */
/* WARNING: Removing unreachable block (ram,0x02a76ed0) */
/* WARNING: Removing unreachable block (ram,0x02a76ed8) */
/* WARNING: Removing unreachable block (ram,0x02a76ee4) */
/* WARNING: Removing unreachable block (ram,0x02a76efc) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyInitialOutline
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialOutline
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyInitialOutline_2975cf4
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar1 = PTR_DAT_06075ff8;
  if ((bRam000000000646dc1c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_06076000);
    FUN_028c25b8(PTR_DAT_06075ff8);
    bRam000000000646dc1c = 1;
  }
  (**(code **)(*param_1 + 0x3b8))(param_1,*(undefined8 *)(*param_1 + 0x3c0));
  lVar2 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
    lVar5 = *(long *)puVar1;
  }
  lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
  if (lVar6 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c(lVar5);
      lVar5 = *(long *)puVar1;
    }
    uVar7 = **(undefined8 **)(lVar5 + 0xb8);
    lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
    System_Predicate_object____ctor_3873ed0(lVar6,uVar7,*(undefined8 *)PTR_DAT_06076000,0);
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *plVar3 = lVar6;
    thunk_FUN_028d9024(plVar3,lVar6);
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = System_Collections_Generic_List_object___Exists_35b3e1c
                    (lVar2,lVar6,*(undefined8 *)PTR_DAT_06071678);
  if ((uVar4 & 1) != 0) {
    return;
  }
  if ((bRam000000000646dc1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646dc1d = 1;
  }
  uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
                    (param_1,&stack0xffffffffffffffd8,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


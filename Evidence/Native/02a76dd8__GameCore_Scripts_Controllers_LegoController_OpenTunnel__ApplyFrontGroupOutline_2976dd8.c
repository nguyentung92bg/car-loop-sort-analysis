/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyFrontGroupOutline
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyFrontGroupOutline (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyFrontGroupOutline
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyFrontGroupOutline
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyFrontGroupOutline_2976dd8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long *plStack_30;
  long lStack_28;
  
  if ((bRam000000000646dc1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646dc1d = 1;
  }
  plStack_30 = (long *)0x0;
  lStack_28 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetFrontGroupUnits_2b702a0
                    (param_1,&lStack_28,0);
  if ((uVar4 & 1) != 0) {
    if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_58,lStack_28,*(undefined8 *)PTR_DAT_060734a0);
    puVar2 = PTR_DAT_06073490;
    puVar1 = PTR_DAT_060717b8;
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
    plStack_30 = plStack_48;
    while (uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_40,*(undefined8 *)puVar2), plVar3 = plStack_30,
          (uVar4 & 1) != 0) {
      if (plStack_30 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_30 + 0x758))(plStack_30,10,0,*(undefined8 *)(*plStack_30 + 0x760));
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar1;
      }
      lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x98);
      if (lVar5 != 0) {
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),plVar3,*(undefined8 *)(lVar5 + 0x28));
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_40,*(undefined8 *)PTR_DAT_06073488);
  }
  return;
}


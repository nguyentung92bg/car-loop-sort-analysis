/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetRemainingSeconds
System_Nullable_long__o _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$GetRemainingSeconds
   System_Nullable_long__o
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRemainingSeconds_2b7bf30
          (undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646edf0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_060745e0);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646edf0 = 1;
  }
  lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14(param_1);
  if (lVar5 != 0) {
    lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14
                      (param_1);
    if (lVar5 != 0) {
      uVar7 = *(ulong *)(lVar5 + 0x30);
      lVar5 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Tourney_2b7cc14
                        (param_1);
      puVar3 = PTR_DAT_060745e0;
      if (lVar5 != 0) {
        lVar5 = _Project_Scripts_Backend_Models_Tourney__GetRemainingSeconds_2ce5140(lVar5,0);
        puVar2 = PTR_DAT_060717b8;
        if ((((uVar7 & 0xff) != 0) && (0 < (int)(uVar7 >> 0x20))) && (lVar5 == 0)) {
          lVar6 = *(long *)PTR_DAT_060717b8;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar2;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x70);
          if (lVar6 != 0) {
            uVar4 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_TournamentId_2b7a78c
                              (param_1);
            (**(code **)(lVar6 + 0x18))
                      (*(undefined8 *)(lVar6 + 0x40),uVar4,*(undefined8 *)(lVar6 + 0x28));
          }
        }
        uStack_40 = 0;
        uStack_38 = 0;
        System_Nullable_long____ctor_37d5e28(&uStack_40,lVar5,*(undefined8 *)puVar3);
        goto LAB_02c7c040;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_40 = 0;
  uStack_38 = 0;
LAB_02c7c040:
  auVar1._8_8_ = uStack_38;
  auVar1._0_8_ = uStack_40;
  return auVar1;
}


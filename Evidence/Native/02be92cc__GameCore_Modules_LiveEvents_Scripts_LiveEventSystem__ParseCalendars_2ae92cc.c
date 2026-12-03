/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseCalendars
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendars (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseCalendars
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendars
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendars_2ae92cc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  undefined8 uStack_50;
  
  if ((bRam000000000646e875 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e875 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  plStack_58 = (long *)0x0;
  uStack_60 = 0;
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ClearConfigs_2ae80ac(param_1);
  _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar_2ae5dac
            (param_1,*(undefined8 *)(param_1 + 0x30));
  puVar5 = PTR_DAT_0607d2c8;
  puVar4 = PTR_DAT_0607d2c0;
  puVar3 = PTR_DAT_06073050;
  puVar2 = PTR_DAT_06071038;
  puVar1 = PTR_DAT_0606e348;
  if (*(long *)(param_1 + 0x40) != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
              (&uStack_98,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
    uStack_68 = uStack_90;
    uStack_70 = uStack_98;
    plStack_58 = plStack_80;
    uStack_60 = uStack_88;
    uStack_50 = uStack_78;
    while( true ) {
      uVar6 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                        (&uStack_70,*(undefined8 *)puVar5);
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
                  (&uStack_70,*(undefined8 *)puVar4);
        return;
      }
      if (plStack_58 == (long *)0x0) break;
      lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
      uVar7 = (**(code **)(*plStack_58 + 0x238))(plStack_58,*(undefined8 *)(*plStack_58 + 0x240));
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(uVar7,uVar7);
      }
      uVar7 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                        (lVar8,uVar7,**(undefined8 **)(*(long *)puVar1 + 0xb8),*(undefined8 *)puVar3
                        );
      uVar6 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
      if ((uVar6 & 1) == 0) {
        _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar_2ae811c(param_1,uVar7);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


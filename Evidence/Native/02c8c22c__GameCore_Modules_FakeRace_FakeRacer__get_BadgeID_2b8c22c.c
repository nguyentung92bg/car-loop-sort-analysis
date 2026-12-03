/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_BadgeID
System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_BadgeID (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$get_BadgeID
   System_String_o* _GameCore_Modules_FakeRace_FakeRacer__get_BadgeID
   (_GameCore_Modules_FakeRace_FakeRacer_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_FakeRace_FakeRacer__get_BadgeID_2b8c22c(long param_1)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return *(undefined8 *)(param_1 + 0x40);
  }
  lVar1 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
  if (lVar1 != 0) {
    return *(undefined8 *)(lVar1 + 0x10);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


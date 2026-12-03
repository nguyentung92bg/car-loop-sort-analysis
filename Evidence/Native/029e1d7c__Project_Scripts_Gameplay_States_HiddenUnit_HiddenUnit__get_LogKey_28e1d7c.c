/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnit$$get_LogKey
System_String_o* _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__get_LogKey (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c604c8) */
/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnit$$get_LogKey
   System_String_o* _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__get_LogKey
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit__get_LogKey_28e1d7c(long param_1)

{
  undefined8 uVar1;
  
  if ((bRam000000000646d6a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e60);
    bRam000000000646d6a6 = 1;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    if ((bRam000000000646ec7c & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607f908,0);
      FUN_028c25b8(PTR_DAT_0607f910);
      FUN_028c25b8(PTR_DAT_0607f918);
      FUN_028c25b8(PTR_DAT_0607f920);
      FUN_028c25b8(PTR_DAT_0607f928);
      FUN_028c25b8(PTR_DAT_0607f930);
      FUN_028c25b8(PTR_DAT_0607f938);
      FUN_028c25b8(PTR_DAT_0607f940);
      FUN_028c25b8(PTR_DAT_0607f948);
      FUN_028c25b8(PTR_DAT_0607f950);
      FUN_028c25b8(PTR_DAT_0607f958);
      FUN_028c25b8(PTR_DAT_0607f960);
      FUN_028c25b8(PTR_DAT_0607f968);
      FUN_028c25b8(PTR_DAT_0607f970);
      FUN_028c25b8(PTR_DAT_0607f978);
      FUN_028c25b8(PTR_DAT_0607f980);
      FUN_028c25b8(PTR_DAT_0607f988);
      FUN_028c25b8(PTR_DAT_0607f990);
      FUN_028c25b8(PTR_DAT_0607f998);
      FUN_028c25b8(PTR_DAT_0607f9a0);
      FUN_028c25b8(PTR_DAT_0607f9a8);
      bRam000000000646ec7c = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x02c60428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&UNK_02c6042c + (ulong)UNK_012b6273 * 4))();
    return uVar1;
  }
  return *(undefined8 *)PTR_DAT_06071e60;
}


/* IL2CPP: _Project.Scripts.Data.LocalData$$set_Nickname
void _Project_Scripts_Data_LocalData__set_Nickname (System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LocalData$$set_Nickname
   void _Project_Scripts_Data_LocalData__set_Nickname (System_String_o* value, const MethodInfo*
   method); */

void _Project_Scripts_Data_LocalData__set_Nickname_2c9eb48(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646f7d1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06072520);
    bRam000000000646f7d1 = 1;
  }
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  puVar2 = PTR_DAT_06072520;
  puVar1 = PTR_DAT_06070fe0;
  if ((uVar3 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0(*(undefined8 *)puVar2,param_1,0);
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x100);
    if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02d9ec08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x28));
      return;
    }
  }
  return;
}


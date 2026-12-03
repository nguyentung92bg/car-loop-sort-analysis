/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetUInt
uint32_t _GameCore_Scripts_Utilities_LSPlayerPrefs__GetUInt (System_String_o* key, uint32_t defaultValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetUInt
   uint32_t _GameCore_Scripts_Utilities_LSPlayerPrefs__GetUInt (System_String_o* key, uint32_t
   defaultValue, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__GetUInt_2d02244(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  
  if ((bRam000000000646facd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089790);
    bRam000000000646facd = 1;
  }
  if (-1 < param_2) {
    if (pcRam0000000006480498 == (code *)0x0) {
      pcRam0000000006480498 = (code *)FUN_028c257c(&UNK_0128e7d6);
    }
                    /* WARNING: Could not recover jumptable at 0x05962838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006480498)(param_1,param_2);
    return;
  }
  uVar1 = FUN_028c285c();
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar1,*(undefined8 *)PTR_DAT_06089790);
}


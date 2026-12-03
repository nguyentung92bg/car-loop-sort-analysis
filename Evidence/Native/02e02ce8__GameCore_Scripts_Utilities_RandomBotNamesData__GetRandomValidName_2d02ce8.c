/* IL2CPP: _GameCore.Scripts.Utilities.RandomBotNamesData$$GetRandomValidName
System_String_o* _GameCore_Scripts_Utilities_RandomBotNamesData__GetRandomValidName (_GameCore_Scripts_Utilities_RandomBotNamesData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.RandomBotNamesData$$GetRandomValidName
   System_String_o* _GameCore_Scripts_Utilities_RandomBotNamesData__GetRandomValidName
   (_GameCore_Scripts_Utilities_RandomBotNamesData_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_Utilities_RandomBotNamesData__GetRandomValidName_2d02ce8(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
  if ((bRam000000000646fad9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    bRam000000000646fad9 = 1;
  }
  puVar1 = PTR_DAT_0606f758;
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = UnityEngine_Random__Range_58631a8(0,*(int *)(lVar3 + 0x18) + -1,0);
  if (*(uint *)(lVar3 + 0x18) <= uVar2) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar2,*(undefined8 *)puVar1);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if (lVar3 != 0) {
    if (uVar2 < *(uint *)(lVar3 + 0x18)) {
      return *(undefined8 *)(lVar3 + (long)(int)uVar2 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


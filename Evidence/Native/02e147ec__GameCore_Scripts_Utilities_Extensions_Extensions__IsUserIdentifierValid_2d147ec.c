/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsUserIdentifierValid
bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsUserIdentifierValid (System_String_o* userID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$IsUserIdentifierValid
   bool _GameCore_Scripts_Utilities_Extensions_Extensions__IsUserIdentifierValid (System_String_o*
   userID, const MethodInfo* method); */

uint _GameCore_Scripts_Utilities_Extensions_Extensions__IsUserIdentifierValid_2d147ec(long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646fb73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_060727b0);
    FUN_028c25b8(PTR_DAT_0606e9b0);
    bRam000000000646fb73 = 1;
  }
  puVar1 = PTR_DAT_0606e348;
  if (param_1 != 0) {
    lVar3 = System_String__Replace_4d39a40
                      (param_1,*(undefined8 *)PTR_DAT_060727b0,
                       **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),0);
    if (lVar3 != 0) {
      uVar4 = System_String__Replace_4d39a40
                        (lVar3,*(undefined8 *)PTR_DAT_0606e9b0,
                         **(undefined8 **)(*(long *)puVar1 + 0xb8),0);
      uVar2 = System_String__IsNullOrEmpty_4d38190(uVar4,0);
                    /* try { // try from 02e14890 to 02f14917 has its CatchHandler @ 02e14a14 */
      return ~uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


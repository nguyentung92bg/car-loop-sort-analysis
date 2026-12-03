/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetVersionValue
float _GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue (System_String_o* versionString, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$GetVersionValue
   float _GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue (System_String_o*
   versionString, const MethodInfo* method); */

float _GameCore_Scripts_Utilities_Extensions_Extensions__GetVersionValue_2d02b70(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  fVar7 = 0.0;
  if ((uVar2 & 1) == 0) {
    if ((param_1 == 0) || (lVar3 = System_String__Split_4d3a094(param_1,0x2e,0,0), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (0 < (int)*(ulong *)(lVar3 + 0x18)) {
      iVar5 = 0;
      uVar2 = 0;
      uVar4 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
      fVar7 = 0.0;
      do {
        if (uVar4 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        iVar1 = System_Int32__Parse_4eb0518(*(undefined8 *)(lVar3 + 0x20 + uVar2 * 8),0);
        if (uVar2 == 0) {
          fVar6 = 1.0;
        }
        else {
          fVar6 = (float)func_0x05c86cc0(0x41200000,(float)iVar5);
        }
        uVar4 = (ulong)*(uint *)(lVar3 + 0x18);
        uVar2 = uVar2 + 1;
        fVar7 = fVar7 + fVar6 * (float)iVar1;
        iVar5 = iVar5 + -2;
      } while ((long)uVar2 < (long)(int)*(uint *)(lVar3 + 0x18));
    }
  }
  return fVar7;
}


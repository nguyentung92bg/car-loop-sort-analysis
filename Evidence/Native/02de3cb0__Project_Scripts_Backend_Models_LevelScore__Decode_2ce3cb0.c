/* IL2CPP: _Project.Scripts.Backend.Models.LevelScore$$Decode
System_ValueTuple_int__int__o _Project_Scripts_Backend_Models_LevelScore__Decode (int32_t score, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Models.LevelScore$$Decode
   System_ValueTuple_int__int__o _Project_Scripts_Backend_Models_LevelScore__Decode (int32_t score,
   const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Models_LevelScore__Decode_2ce3cb0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_06073040;
  if ((bRam000000000646f9ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073040);
    bRam000000000646f9ce = 1;
  }
  iVar1 = param_1 / 100000;
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uStack_28 = 0;
  System_ValueTuple_int__int____ctor_3e0091c
            (&uStack_28,iVar1,param_1 % 100000,*(undefined8 *)puVar2);
  return uStack_28;
}


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetDateTime
System_Nullable_DateTime__o _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime (System_String_o* key, System_Nullable_DateTime__o defaultValue, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$GetDateTime
   System_Nullable_DateTime__o _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime
   (System_String_o* key, System_Nullable_DateTime__o defaultValue, const MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646facf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089798);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646facf = 1;
  }
  uStack_48 = 0;
  uStack_40 = param_2;
  uStack_38 = param_3;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_PlayerPrefs__HasKey_5862aa0(param_1,0);
  if ((uVar3 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = UnityEngine_PlayerPrefs__GetString_58629f0(param_1,*(undefined8 *)PTR_DAT_0606e300,0);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = Newtonsoft_Json_JsonConvert__DeserializeObject_DateTime__3165830
                      (uVar4,*(undefined8 *)PTR_DAT_06089798);
    uStack_58 = 0;
    uStack_50 = 0;
    System_Nullable_DateTime____ctor_37d2ecc(&uStack_58,uVar4,*(undefined8 *)PTR_DAT_06073ae0);
    uStack_38 = uStack_50;
    uStack_40 = uStack_58;
  }
  auVar1._8_8_ = uStack_38;
  auVar1._0_8_ = uStack_40;
  return auVar1;
}


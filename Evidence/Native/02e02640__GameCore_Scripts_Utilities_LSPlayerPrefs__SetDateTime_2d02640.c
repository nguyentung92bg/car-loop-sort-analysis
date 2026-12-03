/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetDateTime
void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime (System_String_o* key, System_DateTime_o dateTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.LSPlayerPrefs$$SetDateTime
   void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime (System_String_o* key,
   System_DateTime_o dateTime, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime_2d02640
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06072e90;
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646fad2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    bRam000000000646fad2 = 1;
  }
  puVar1 = PTR_DAT_06070ee8;
  uStack_38 = param_2;
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c(lVar5);
    lVar5 = *(long *)puVar2;
  }
  uVar6 = **(undefined8 **)(lVar5 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar4,uVar6,0);
  UnityEngine_PlayerPrefs__SetString_5862960(param_1,uVar4,0);
  return;
}


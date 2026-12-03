/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.UserMetaDataWrapper$$.ctor
void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper___ctor (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.UserMetaDataWrapper$$.ctor
   void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper___ctor
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper___ctor_295b334
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_0606d950;
                    /* try { // try from 02a5b358 to 02b5b35b has its CatchHandler @ 02a5b50c */
  if ((bRam000000000646db19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075578);
                    /* try { // try from 02a5b384 to 02b5b387 has its CatchHandler @ 02a5b504 */
    bRam000000000646db19 = 1;
  }
  puVar3 = PTR_DAT_06075578;
  puVar2 = PTR_DAT_060711c8;
  System_Object___ctor_4ef61b4(param_1,0);
                    /* try { // try from 02a5b3ac to 02b5b3e7 has its CatchHandler @ 02a5b53c */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_38 = UnityEngine_Application__get_platform_582fa1c(0);
  uStack_48 = *(undefined8 *)puVar3;
  uStack_40 = 0xffffffffffffffff;
  uVar4 = System_Enum__ToString_4ee9418(&uStack_48,0);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  thunk_FUN_028d9024();
  uVar4 = UnityEngine_SystemInfo__get_deviceModel_586fed8(0);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  thunk_FUN_028d9024();
                    /* try { // try from 02a5b408 to 02b5b413 has its CatchHandler @ 02a5b4fc */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a5b414 to 02b5b41b has its CatchHandler @ 02a5b4f8 */
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetManufacturer_2d09d7c(0);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  thunk_FUN_028d9024();
  uVar4 = UnityEngine_SystemInfo__get_operatingSystem_586fc58(0);
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  thunk_FUN_028d9024();
  _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper____ctor_g__SetCountryCode_7_0_295bb90
            (param_1);
                    /* try { // try from 02a5b454 to 02b5b47b has its CatchHandler @ 02a5b5e4 */
  return;
}


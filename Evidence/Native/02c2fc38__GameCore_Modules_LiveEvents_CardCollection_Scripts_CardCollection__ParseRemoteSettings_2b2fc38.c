/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ParseRemoteSettings
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ParseRemoteSettings (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$ParseRemoteSettings
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_Settings_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ParseRemoteSettings
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__ParseRemoteSettings_2b2fc38
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06071038;
  if ((bRam000000000646eafc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e7d0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c2fc80 to 02d2fd07 has its CatchHandler @ 02c2fe18 */
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_0606e350);
    FUN_028c25b8(PTR_DAT_0607e7d8);
    bRam000000000646eafc = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                    (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_0607e7d8,
                     **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8),
                     *(undefined8 *)PTR_DAT_06073050);
  uVar3 = System_String__IsNullOrEmpty_4d38190(lVar2,0);
                    /* try { // try from 02c2fd10 to 02d2fd13 has its CatchHandler @ 02c2fe20 */
  lVar5 = 0;
                    /* try { // try from 02c2fd14 to 02d2fdbb has its CatchHandler @ 02c2fac0 */
  if ((uVar3 & 1) == 0) {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c2fba4 with catch @ 02c2fe1c */
      FUN_028c284c();
    }
    lVar5 = System_String__TrimStart_4d3c1fc(lVar2,0);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c2fd10 with catch @ 02c2fe20
                       catch() { ... } // from try @ 02c2fdf8 with catch @ 02c2fe20 */
      FUN_028c284c();
    }
    uVar3 = System_String__StartsWith_4d37c30(lVar5,*(undefined8 *)PTR_DAT_0606e350,0);
    if ((uVar3 & 1) == 0) {
      lVar2 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(lVar2,0);
    }
    uVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SettingsConverters_2b2ff30
                      ();
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                      (lVar2,uVar4,*(undefined8 *)PTR_DAT_0607e7d0);
    puVar1 = PTR_DAT_0606d8f8;
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
    if ((uVar3 & 1) != 0) {
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02c2fdbc to 02d2fdc3 has its CatchHandler @ 02c2fe00 */
      uVar4 = *(undefined8 *)(lVar5 + 0x28);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02c2fdd4 to 02d2fddf has its CatchHandler @ 02c2fdfc */
      uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
      if ((uVar3 & 1) == 0) {
        lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_EventCatalogItem_2b2f934
                          (param_1);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(lVar2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02c2fdf8 to 02d2fdfb has its CatchHandler @ 02c2fe20 */
                    /* catch() { ... } // from try @ 02c2fdd4 with catch @ 02c2fdfc
                       try { // try from 02c2fdfc to 02d2fe37 has its CatchHandler @ 02c2fac0 */
        *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(*(long *)(lVar2 + 0x28) + 0x28);
                    /* catch() { ... } // from try @ 02c2fdbc with catch @ 02c2fe00 */
                    /* catch() { ... } // from try @ 02c2fb60 with catch @ 02c2fe04 */
        thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x28));
      }
    }
  }
                    /* catch() { ... } // from try @ 02c2fb38 with catch @ 02c2fe08 */
                    /* catch() { ... } // from try @ 02c2fb84 with catch @ 02c2fe0c */
                    /* catch() { ... } // from try @ 02c2fb64 with catch @ 02c2fe10 */
                    /* catch() { ... } // from try @ 02c2fb40 with catch @ 02c2fe14 */
                    /* catch() { ... } // from try @ 02c2fc80 with catch @ 02c2fe18 */
  return lVar5;
}


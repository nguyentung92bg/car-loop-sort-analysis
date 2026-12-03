/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$GetProperty
Il2CppObject* _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__GetProperty (System_String_o* key, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$GetProperty
   Il2CppObject* _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__GetProperty
   (System_String_o* key, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_CustomProperties__GetProperty_295bc38
          (undefined8 param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uStack_18;
  
  if ((bRam000000000646db51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060755c0);
                    /* catch() { ... } // from try @ 02a5bbe0 with catch @ 02a5bc5c
                       try { // try from 02a5bc5c to 02b5bc93 has its CatchHandler @ 02a5b88c */
    bRam000000000646db51 = 1;
  }
  uStack_18 = 0;
                    /* catch() { ... } // from try @ 02a5bafc with catch @ 02a5bc68
                       catch() { ... } // from try @ 02a5bb84 with catch @ 02a5bc68 */
  lVar1 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc();
                    /* catch() { ... } // from try @ 02a5b9f0 with catch @ 02a5bc6c */
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 02a5b9b4 with catch @ 02a5bc70 */
                    /* catch() { ... } // from try @ 02a5b920 with catch @ 02a5bc74 */
                    /* catch() { ... } // from try @ 02a5b974 with catch @ 02a5bc78
                       catch() { ... } // from try @ 02a5bb70 with catch @ 02a5bc78 */
    uVar2 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (lVar1,param_1,&uStack_18,*(undefined8 *)PTR_DAT_060755c0);
                    /* try { // try from 02a5bc94 to 02b5bcab has its CatchHandler @ 02a5bce4 */
    if ((uVar2 & 1) == 0) {
      uStack_18 = 0;
    }
    return uStack_18;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


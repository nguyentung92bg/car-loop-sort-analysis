/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$IsExist
bool _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__IsExist (System_String_o* key, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.CustomProperties$$IsExist
   bool _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__IsExist (System_String_o* key,
   const MethodInfo* method); */

uint _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__IsExist_295fe24
               (undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  
  if ((bRam000000000646db52 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075790);
    bRam000000000646db52 = 1;
  }
  lVar2 = _GameCore_Scripts_EventTracking_EventLogger_CustomProperties__get_Properties_29605cc();
  if (lVar2 != 0) {
    uVar1 = System_Collections_Generic_Dictionary_object__object___FindEntry_474e63c
                      (lVar2,param_1,
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)PTR_DAT_06075790 + 0x20) + 0xc0) + 0x110));
    return ~uVar1 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


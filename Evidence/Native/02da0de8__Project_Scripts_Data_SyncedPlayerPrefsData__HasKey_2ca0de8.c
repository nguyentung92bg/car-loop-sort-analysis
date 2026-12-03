/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$HasKey
bool _Project_Scripts_Data_SyncedPlayerPrefsData__HasKey (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.SyncedPlayerPrefsData$$HasKey
   bool _Project_Scripts_Data_SyncedPlayerPrefsData__HasKey
   (_Project_Scripts_Data_SyncedPlayerPrefsData_o* __this, System_String_o* key, const MethodInfo*
   method); */

uint _Project_Scripts_Data_SyncedPlayerPrefsData__HasKey_2ca0de8(long param_1,undefined8 param_2)

{
  uint uVar1;
  ulong uVar2;
  
  if ((bRam000000000646f7e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dff8);
    FUN_028c25b8(PTR_DAT_06087950);
    FUN_028c25b8(PTR_DAT_06087958);
    bRam000000000646f7e4 = 1;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_0606dff8);
    if ((uVar2 & 1) != 0) {
                    /* try { // try from 02da0e7c to 02ea0e87 has its CatchHandler @ 02da0ea8 */
      return 1;
    }
    if (*(long *)(param_1 + 0x18) != 0) {
                    /* try { // try from 02da0e64 to 02ea0e6b has its CatchHandler @ 02da0eac */
      uVar2 = System_Collections_Generic_Dictionary_object__int___ContainsKey_4743b40
                        (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06087958);
      if ((uVar2 & 1) != 0) {
        return 1;
      }
      if (*(long *)(param_1 + 0x20) != 0) {
        uVar1 = System_Collections_Generic_Dictionary_object__float___FindEntry_475c860
                          (*(long *)(param_1 + 0x20),param_2,
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)PTR_DAT_06087950 + 0x20) + 0xc0) + 0x110))
        ;
        return ~uVar1 >> 0x1f;
                    /* try { // try from 02da0e9c to 02ea0e9f has its CatchHandler @ 02da0ec4 */
                    /* try { // try from 02da0ea0 to 02ea0ea3 has its CatchHandler @ 02da0ed4 */
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02da0ea4 to 02ea0ea7 has its CatchHandler @ 02da0ecc */
  FUN_028c284c();
}


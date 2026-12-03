/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$CheckInventoryItemAvailabilities
void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__CheckInventoryItemAvailabilities (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.Controllers.GrandLeague$$CheckInventoryItemAvailabilities
   void 
   _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__CheckInventoryItemAvailabilities
   (_GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__CheckInventoryItemAvailabilities_2b85dc4
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
  if ((bRam000000000646edf8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b388);
                    /* try { // try from 02c85df4 to 02d85dff has its CatchHandler @ 02c860e0 */
    FUN_028c25b8(PTR_DAT_0607b390);
    FUN_028c25b8(PTR_DAT_0607b398);
    FUN_028c25b8(PTR_DAT_0607b3a8);
                    /* try { // try from 02c85e14 to 02d85e2f has its CatchHandler @ 02c860d8 */
    FUN_028c25b8(PTR_DAT_0607b420);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646edf8 = 1;
  }
                    /* try { // try from 02c85e4c to 02d85e4f has its CatchHandler @ 02c860d0 */
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
                    /* try { // try from 02c85e54 to 02d85e5f has its CatchHandler @ 02c860d4 */
  lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1);
  if (((((lVar2 != 0) && (*(int *)(lVar2 + 0x14) == 2)) && (*(char *)(lVar2 + 0x10) == '\0')) &&
      ((lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                          (param_1), lVar2 != 0 && (*(long *)(lVar2 + 0x18) != 0)))) &&
     (lVar2 = *(long *)(*(long *)(lVar2 + 0x18) + 0x18), lVar2 != 0)) {
    uStack_40 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_40,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_40 != '\0') && (0 < uStack_40._4_4_)) {
      lVar2 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c(param_1)
      ;
      if ((lVar2 == 0) ||
         ((*(long *)(lVar2 + 0x18) == 0 ||
          (lVar2 = *(long *)(*(long *)(lVar2 + 0x18) + 0x18), lVar2 == 0)))) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_38,lVar2,*(undefined8 *)PTR_DAT_0607b3a8);
      puVar1 = PTR_DAT_0607b390;
      while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_38,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
        if (lStack_28 != 0) {
          _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                    (lStack_28,0);
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_38,*(undefined8 *)PTR_DAT_0607b388);
      _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__SaveData_2b85050(param_1);
    }
  }
                    /* try { // try from 02c85e74 to 02d85f3f has its CatchHandler @ 02c860f0 */
  return;
}


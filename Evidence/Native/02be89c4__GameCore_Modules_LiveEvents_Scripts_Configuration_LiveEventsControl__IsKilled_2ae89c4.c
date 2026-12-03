/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.LiveEventsControl$$IsKilled
bool _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl__IsKilled (_GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl_o* __this, int32_t eventType, System_String_o* configId, int32_t revision, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.Configuration.LiveEventsControl$$IsKilled
   bool _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl__IsKilled
   (_GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl_o* __this, int32_t
   eventType, System_String_o* configId, int32_t revision, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl__IsKilled_2ae89c4
               (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0607d4e8;
                    /* try { // try from 02be89d8 to 02ce89e7 has its CatchHandler @ 02be89e8 */
                    /* catch() { ... } // from try @ 02be88f4 with catch @ 02be89e8
                       catch() { ... } // from try @ 02be89d8 with catch @ 02be89e8 */
                    /* try { // try from 02be89ec to 02ce89ef has its CatchHandler @ 02be89f8 */
                    /* try { // try from 02be89f0 to 02ce89fb has its CatchHandler @ 02be8394 */
  if ((bRam000000000646e906 & 1) == 0) {
                    /* catch() { ... } // from try @ 02be89ec with catch @ 02be89f8 */
    FUN_028c25b8(PTR_DAT_0607d4f0);
                    /* try { // try from 02be8a08 to 02ce8af3 has its CatchHandler @ 02be8a08
                       catch() { ... } // from try @ 02be8a08 with catch @ 02be8a08
                       catch() { ... } // from try @ 02be8dc4 with catch @ 02be8a08
                       catch() { ... } // from try @ 02be8e40 with catch @ 02be8a08
                       catch() { ... } // from try @ 02be8ec0 with catch @ 02be8a08
                       catch() { ... } // from try @ 02be8f0c with catch @ 02be8a08
                       catch() { ... } // from try @ 02be8f74 with catch @ 02be8a08 */
    FUN_028c25b8(PTR_DAT_0607d4f8);
    FUN_028c25b8(PTR_DAT_0607d500);
    FUN_028c25b8(PTR_DAT_0607d4e8);
    bRam000000000646e906 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x18) = param_3;
    *(undefined4 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x18),param_3);
    *(undefined4 *)(lVar4 + 0x20) = param_4;
    puVar2 = PTR_DAT_0607d500;
    puVar1 = PTR_DAT_0607d4f0;
    lVar6 = *(long *)(param_1 + 0x10);
    if (lVar6 != 0) {
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d4f8);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
      iVar3 = System_Collections_Generic_List_object___FindIndex_35b4064
                        (lVar6,0,*(undefined4 *)(lVar6 + 0x18),uVar5,
                         *(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)puVar1 + 0x20)
                                                                  + 0xc0) + 0x100) + 0x20) + 0xc0) +
                          0x118));
      return iVar3 != -1;
    }
    return false;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


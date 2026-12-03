/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$<ConvertDuplicatedCards>g__ConvertCards|22_0
System_Collections_Generic_IEnumerable_UniTask__o* _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject___ConvertDuplicatedCards_g__ConvertCards_22_0 (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$<ConvertDuplicatedCards>g__ConvertCards|22_0
   System_Collections_Generic_IEnumerable_UniTask__o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject___ConvertDuplicatedCards_g__ConvertCards_22_0
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject___ConvertDuplicatedCards_g__ConvertCards_22_0_2bbf8fc
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06081af8;
                    /* try { // try from 02cbf918 to 02dbf91b has its CatchHandler @ 02cbf920 */
  if ((bRam000000000646f01e & 1) == 0) {
                    /* try { // try from 02cbf91c to 02dbf93f has its CatchHandler @ 02cbf84c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cbf918 with catch @ 02cbf920
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cbf8ec with catch @ 02cbf924
                        */
    FUN_028c25b8(PTR_DAT_06081af8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cbf8d8 with catch @ 02cbf928
                        */
    bRam000000000646f01e = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02cbf940 to 02dbf943 has its CatchHandler @ 02cbf96c */
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 02cbf944 to 02dbf97b has its CatchHandler @ 02cbf84c */
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x28) = uVar2;
  *(undefined8 *)(lVar3 + 0x30) = param_1;
  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),param_1);
                    /* catch() { ... } // from try @ 02cbf940 with catch @ 02cbf96c */
  return lVar3;
}


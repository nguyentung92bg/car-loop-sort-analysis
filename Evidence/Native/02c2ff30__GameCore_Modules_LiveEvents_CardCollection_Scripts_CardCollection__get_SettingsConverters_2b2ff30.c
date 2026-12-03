/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_SettingsConverters
Newtonsoft_Json_JsonConverter_array* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SettingsConverters (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_SettingsConverters
   Newtonsoft_Json_JsonConverter_array*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SettingsConverters
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

long * _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SettingsConverters_2b2ff30
                 (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  puVar3 = PTR_DAT_0607e7f8;
  puVar2 = PTR_DAT_0607e7f0;
                    /* try { // try from 02c2ff30 to 02d2ff33 has its CatchHandler @ 02c2ff3c */
  puVar1 = PTR_DAT_06070ef0;
                    /* try { // try from 02c2ff34 to 02d2ff3f has its CatchHandler @ 02c2fac0 */
                    /* catch() { ... } // from try @ 02c2ff30 with catch @ 02c2ff3c */
                    /* try { // try from 02c2ff4c to 02d300d3 has its CatchHandler @ 02c2ff4c
                       catch() { ... } // from try @ 02c2ff4c with catch @ 02c2ff4c
                       catch() { ... } // from try @ 02c30c24 with catch @ 02c2ff4c
                       catch() { ... } // from try @ 02c30d30 with catch @ 02c2ff4c
                       catch() { ... } // from try @ 02c30e68 with catch @ 02c2ff4c
                       catch() { ... } // from try @ 02c30ed8 with catch @ 02c2ff4c */
  if ((bRam000000000646eafd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0607e800);
    FUN_028c25b8(PTR_DAT_0607e808);
    FUN_028c25b8(PTR_DAT_0607e7f8);
    FUN_028c25b8(PTR_DAT_0607e810);
    FUN_028c25b8(PTR_DAT_0607e7f0);
    FUN_028c25b8(PTR_DAT_0607e818);
    bRam000000000646eafd = 1;
  }
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
            (lVar5,*(undefined8 *)puVar3);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar5 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02c300e0:
                    /* try { // try from 02c300e0 to 02d300e7 has its CatchHandler @ 02c30da4 */
    uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  puVar2 = PTR_DAT_0607e818;
  puVar1 = PTR_DAT_0607e808;
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar5;
    thunk_FUN_028d9024(plVar4 + 4,lVar5);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
              (lVar5,*(undefined8 *)puVar1);
    if ((lVar5 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
    goto LAB_02c300e0;
    puVar2 = PTR_DAT_0607e810;
    puVar1 = PTR_DAT_0607e800;
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = lVar5;
      thunk_FUN_028d9024(plVar4 + 5,lVar5);
      lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
                (lVar5,*(undefined8 *)puVar1);
      if ((lVar5 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
      goto LAB_02c300e0;
      if (2 < *(uint *)(plVar4 + 3)) {
        plVar4[6] = lVar5;
        thunk_FUN_028d9024(plVar4 + 6,lVar5);
                    /* try { // try from 02c300d4 to 02d300df has its CatchHandler @ 02c30da8 */
        return plVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.InventoryMetaDataWrapper$$GetMetaData
Newtonsoft_Json_Linq_JObject_o* _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper__GetMetaData (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.InventoryMetaDataWrapper$$GetMetaData
   Newtonsoft_Json_Linq_JObject_o*
   _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper__GetMetaData
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper_o* __this, const
   MethodInfo* method); */

long * _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper__GetMetaData_295ad24
                 (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  
  puVar1 = PTR_DAT_06073f20;
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646db13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724b0);
    FUN_028c25b8(PTR_DAT_06072470);
                    /* try { // try from 02a5ad70 to 02b5ad77 has its CatchHandler @ 02a5ae5c */
    FUN_028c25b8(PTR_DAT_06072478);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06073f20);
    FUN_028c25b8(PTR_DAT_06075560);
                    /* try { // try from 02a5adb4 to 02b5addb has its CatchHandler @ 02a5af0c */
    FUN_028c25b8(PTR_DAT_06072498);
    FUN_028c25b8(PTR_DAT_06075568);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646db13 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  plVar7 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02a5ae08 to 02b5ae2f has its CatchHandler @ 02a5af08 */
  Newtonsoft_Json_Linq_JObject___ctor_4f9639c(plVar7,0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d87e == '\0') {
    FUN_028c25b8(PTR_DAT_06072490);
    cRam000000000646d87e = '\x01';
  }
  lVar8 = *(long *)puVar3;
  if (*(int *)(lVar8 + 0xe0) == 0) {
                    /* try { // try from 02a5ae48 to 02b5ae4b has its CatchHandler @ 02a5af14 */
    FUN_028c272c();
                    /* try { // try from 02a5ae4c to 02b5ae4f has its CatchHandler @ 02a5af10 */
    lVar8 = *(long *)puVar3;
  }
                    /* try { // try from 02a5ae50 to 02b5ae53 has its CatchHandler @ 02a5ae60 */
                    /* try { // try from 02a5ae54 to 02b5ae5b has its CatchHandler @ 02a5af0c */
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
                    /* catch() { ... } // from try @ 02a5ad70 with catch @ 02a5ae5c
                       try { // try from 02a5ae5c to 02b5ae87 has its CatchHandler @ 02a5ab60 */
                    /* catch() { ... } // from try @ 02a5ae50 with catch @ 02a5ae60 */
  if ((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x18), lVar8 != 0)) {
                    /* catch() { ... } // from try @ 02a5acf8 with catch @ 02a5ae64 */
                    /* catch() { ... } // from try @ 02a5ac70 with catch @ 02a5ae68 */
                    /* catch() { ... } // from try @ 02a5ad1c with catch @ 02a5ae6c */
    uStack_88 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_88,*(undefined4 *)(lVar8 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
                    /* try { // try from 02a5ae88 to 02b5ae8b has its CatchHandler @ 02a5aefc */
    if (((char)uStack_88 != '\0') && (0 < uStack_88._4_4_)) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      lVar8 = *(long *)puVar3;
                    /* try { // try from 02a5aec8 to 02b5aefb has its CatchHandler @ 02a5af94 */
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x20);
      if ((lVar8 == 0) || (lVar8 = *(long *)(lVar8 + 0x18), lVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,lVar8,*(undefined8 *)PTR_DAT_06072498);
      puVar4 = PTR_DAT_06075560;
      puVar2 = PTR_DAT_06072470;
      puVar1 = PTR_DAT_0606e950;
                    /* catch() { ... } // from try @ 02a5ae88 with catch @ 02a5aefc
                       try { // try from 02a5aefc to 02b5af2f has its CatchHandler @ 02a5ab60 */
                    /* catch() { ... } // from try @ 02a5ae08 with catch @ 02a5af08 */
                    /* catch() { ... } // from try @ 02a5adb4 with catch @ 02a5af0c
                       catch() { ... } // from try @ 02a5ae54 with catch @ 02a5af0c */
                    /* catch() { ... } // from try @ 02a5ac98 with catch @ 02a5af10
                       catch() { ... } // from try @ 02a5ae4c with catch @ 02a5af10 */
                    /* catch() { ... } // from try @ 02a5ac10 with catch @ 02a5af14
                       catch() { ... } // from try @ 02a5ae48 with catch @ 02a5af14 */
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      plStack_60 = plStack_78;
                    /* try { // try from 02a5af30 to 02b5af47 has its CatchHandler @ 02a5af84 */
      while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_70,*(undefined8 *)puVar2), plVar5 = plStack_60,
            (uVar9 & 1) != 0) {
        if (plStack_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02a5af48 to 02b5af73 has its CatchHandler @ 02a5ab60 */
        auVar13 = (**(code **)(*plStack_60 + 0x188))(plStack_60,*(undefined8 *)(*plStack_60 + 400));
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                          (auVar13._0_8_,auVar13._8_8_,0);
                    /* try { // try from 02a5af74 to 02b5af83 has its CatchHandler @ 02a5af84 */
        if (0 < iVar6) {
                    /* catch() { ... } // from try @ 02a5af30 with catch @ 02a5af84
                       catch() { ... } // from try @ 02a5af74 with catch @ 02a5af84 */
                    /* try { // try from 02a5af88 to 02b5af8b has its CatchHandler @ 02a5af94 */
                    /* try { // try from 02a5af8c to 02b5af97 has its CatchHandler @ 02a5ab60 */
          auVar13 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
                    /* catch() { ... } // from try @ 02a5aec8 with catch @ 02a5af94
                       catch() { ... } // from try @ 02a5af88 with catch @ 02a5af94 */
          uVar10 = _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper___GetMetaData_g__GetKey_0_0_295b19c
                             (auVar13._0_8_,auVar13._8_8_,0);
          uStack_88 = CONCAT44(uStack_88._4_4_,iVar6);
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_88);
          uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          Newtonsoft_Json_Linq_JProperty___ctor_4f989b4(uVar12,uVar10,uVar11,0);
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plVar7 + 0x528))(plVar7,uVar12,*(undefined8 *)(*plVar7 + 0x530));
        }
        auVar13 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                          (auVar13._0_8_,auVar13._8_8_,0);
        if (0 < iVar6) {
          auVar13 = (**(code **)(*plVar5 + 0x188))(plVar5,*(undefined8 *)(*plVar5 + 400));
          uVar10 = _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_InventoryMetaDataWrapper___GetMetaData_g__GetKey_0_0_295b19c
                             (auVar13._0_8_,auVar13._8_8_,1);
          uStack_88 = CONCAT44(uStack_88._4_4_,iVar6);
          uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_88);
          uVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
          Newtonsoft_Json_Linq_JProperty___ctor_4f989b4(uVar12,uVar10,uVar11,0);
          if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          (**(code **)(*plVar7 + 0x528))(plVar7,uVar12,*(undefined8 *)(*plVar7 + 0x530));
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_060724b0);
    }
  }
  return plVar7;
}


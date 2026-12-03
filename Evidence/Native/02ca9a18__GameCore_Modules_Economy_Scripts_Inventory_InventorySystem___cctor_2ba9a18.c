/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$.cctor
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$.cctor
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem___cctor_2ba9a18(void)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  long lVar15;
  
  puVar8 = PTR_DAT_060812e8;
  puVar7 = PTR_DAT_060812e0;
  puVar6 = PTR_DAT_060730d0;
  puVar5 = PTR_DAT_06072490;
  if ((bRam000000000646ef46 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060812f0);
    FUN_028c25b8(PTR_DAT_060812e8);
                    /* try { // try from 02ca9a74 to 02da9a7b has its CatchHandler @ 02caa164 */
    FUN_028c25b8(PTR_DAT_060812e0);
    FUN_028c25b8(PTR_DAT_060812f8);
                    /* try { // try from 02ca9a88 to 02da9a9f has its CatchHandler @ 02caa160 */
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060730d0);
                    /* try { // try from 02ca9aa4 to 02da9aab has its CatchHandler @ 02caa15c */
    FUN_028c25b8(PTR_DAT_06081300);
                    /* try { // try from 02ca9ab0 to 02da9ab7 has its CatchHandler @ 02caa13c */
    FUN_028c25b8(PTR_DAT_06081308);
    FUN_028c25b8(PTR_DAT_06081310);
                    /* try { // try from 02ca9ac8 to 02da9ad3 has its CatchHandler @ 02caa138 */
    FUN_028c25b8(PTR_DAT_06081318);
    bRam000000000646ef46 = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
                    /* try { // try from 02ca9adc to 02da9ae7 has its CatchHandler @ 02caa134 */
  System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int____ctor_466c694
            (uVar9,*(undefined8 *)puVar8);
                    /* try { // try from 02ca9af0 to 02da9b07 has its CatchHandler @ 02caa148 */
  puVar10 = (undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x28);
  *puVar10 = uVar9;
  thunk_FUN_028d9024(puVar10,uVar9);
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02ca9b0c to 02da9b1f has its CatchHandler @ 02caa124 */
  Newtonsoft_Json_JsonSerializerSettings___ctor_4f3c220(lVar11,0);
  puVar8 = PTR_DAT_06081310;
  puVar7 = PTR_DAT_06081308;
  puVar6 = PTR_DAT_060812f0;
  if (lVar11 != 0) {
                    /* try { // try from 02ca9b2c to 02da9b3b has its CatchHandler @ 02caa12c */
    Newtonsoft_Json_JsonSerializerSettings__set_DefaultValueHandling_4f44ca0(lVar11,1,0);
    Newtonsoft_Json_JsonSerializerSettings__set_NullValueHandling_4f44c38(lVar11,1,0);
                    /* try { // try from 02ca9b50 to 02da9b53 has its CatchHandler @ 02caa110 */
                    /* try { // try from 02ca9b58 to 02da9b63 has its CatchHandler @ 02caa128 */
    Newtonsoft_Json_JsonSerializerSettings__set_DateFormatHandling_4f44e20(lVar11,0,0);
    lVar12 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
    System_Collections_Generic_List_object____ctor_35b2fbc(lVar12,*(undefined8 *)puVar7);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* try { // try from 02ca9b78 to 02da9c2b has its CatchHandler @ 02caa168 */
    _GameCore_Scripts_Utilities_JsonConverterExtensions_ColorConverter___ctor_2d079dc(uVar9,0);
    puVar6 = PTR_DAT_06081300;
    if (lVar12 != 0) {
      lVar14 = *(long *)(lVar12 + 0x10);
      lVar15 = *(long *)PTR_DAT_06081300;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      puVar7 = PTR_DAT_06081318;
      if (lVar14 != 0) {
        uVar2 = *(uint *)(lVar12 + 0x18);
        if (uVar2 < *(uint *)(lVar14 + 0x18)) {
          *(uint *)(lVar12 + 0x18) = uVar2 + 1;
          puVar10 = (undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
          *puVar10 = uVar9;
          thunk_FUN_028d9024(puVar10,uVar9);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar12,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                    );
        }
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
        _GameCore_Scripts_Utilities_JsonConverterExtensions_Vector4Converter___ctor_2d080f4(uVar9,0)
        ;
        lVar14 = *(long *)(lVar12 + 0x10);
        lVar15 = *(long *)puVar6;
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        puVar7 = PTR_DAT_060812f8;
        if (lVar14 != 0) {
          uVar2 = *(uint *)(lVar12 + 0x18);
          if (uVar2 < *(uint *)(lVar14 + 0x18)) {
                    /* try { // try from 02ca9c38 to 02da9cbf has its CatchHandler @ 02caa194 */
            *(uint *)(lVar12 + 0x18) = uVar2 + 1;
            puVar10 = (undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
            *puVar10 = uVar9;
            thunk_FUN_028d9024(puVar10,uVar9);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar12,uVar9,
                       *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
          uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
          _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_InventoryInternalDataConverter___ctor_2bb4ca8
                    (uVar9,0);
          lVar14 = *(long *)(lVar12 + 0x10);
          lVar15 = *(long *)puVar6;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (lVar14 != 0) {
            uVar2 = *(uint *)(lVar12 + 0x18);
            if (uVar2 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar12 + 0x18) = uVar2 + 1;
              puVar10 = (undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
              *puVar10 = uVar9;
              thunk_FUN_028d9024(puVar10,uVar9);
            }
            else {
                    /* try { // try from 02ca9cd4 to 02da9cdb has its CatchHandler @ 02caa150 */
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar12,uVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
            *(long *)(lVar11 + 0xd8) = lVar12;
            thunk_FUN_028d9024((long *)(lVar11 + 0xd8),lVar12);
                    /* try { // try from 02ca9cf0 to 02da9cf3 has its CatchHandler @ 02caa120 */
                    /* try { // try from 02ca9cf8 to 02da9d03 has its CatchHandler @ 02caa14c */
            plVar13 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x30);
            *plVar13 = lVar11;
            if (iRam0000000006698fc8 != 0) {
              puVar1 = (ulong *)(((ulong)plVar13 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
              do {
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                if (bVar4) {
                  *puVar1 = *puVar1 | 1L << ((ulong)plVar13 >> 0xc & 0x3f);
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


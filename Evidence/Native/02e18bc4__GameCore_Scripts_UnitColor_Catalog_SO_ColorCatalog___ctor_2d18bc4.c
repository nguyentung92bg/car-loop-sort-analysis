/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$.ctor
void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog___ctor (_GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UnitColor.Catalog.SO_ColorCatalog$$.ctor
   void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog___ctor
   (_GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog___ctor_2d18bc4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  puVar3 = PTR_DAT_06089e78;
  puVar2 = PTR_DAT_06089e70;
  puVar1 = PTR_DAT_06089e68;
  if ((bRam000000000646fb93 & 1) == 0) {
                    /* try { // try from 02e18bfc to 02f18c0b has its CatchHandler @ 02e18c0c */
    FUN_028c25b8(PTR_DAT_06089e70);
                    /* catch() { ... } // from try @ 02e18b50 with catch @ 02e18c0c
                       catch() { ... } // from try @ 02e18bfc with catch @ 02e18c0c */
    FUN_028c25b8(PTR_DAT_06089e68);
                    /* try { // try from 02e18c10 to 02f18c13 has its CatchHandler @ 02e18c1c */
                    /* try { // try from 02e18c14 to 02f18c1f has its CatchHandler @ 02e18a54 */
    FUN_028c25b8(PTR_DAT_06089e78);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02e18c10 with catch @ 02e18c1c
                        */
                    /* try { // try from 02e18c20 to 02f18c73 has its CatchHandler @ 02e18c20
                       catch() { ... } // from try @ 02e18c20 with catch @ 02e18c20
                       catch() { ... } // from try @ 02e18cfc with catch @ 02e18c20
                       catch() { ... } // from try @ 02e18d3c with catch @ 02e18c20
                       catch() { ... } // from try @ 02e18df0 with catch @ 02e18c20 */
    bRam000000000646fb93 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar3;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}


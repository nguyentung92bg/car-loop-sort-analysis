/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$.ctor
void _GameCore_Modules_Purchase_Scripts_Products_ProductInfo___ctor (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Products.ProductInfo$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Products_ProductInfo___ctor
   (_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Products_ProductInfo___ctor_29cd9e0(long param_1)

{
  undefined *puVar1;
  
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffbf800000;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02acd9f0 to 02bcd9fb has its CatchHandler @ 02acdcfc */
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


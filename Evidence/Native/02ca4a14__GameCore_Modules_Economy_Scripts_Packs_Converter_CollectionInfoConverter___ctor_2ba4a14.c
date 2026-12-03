/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.Converter.CollectionInfoConverter$$.ctor
void _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter___ctor (_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.Converter.CollectionInfoConverter$$.ctor
   void _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter___ctor
   (_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter___ctor_2ba4a14
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06081158;
                    /* try { // try from 02ca4a2c to 02da4a77 has its CatchHandler @ 02ca4e90 */
  if ((bRam000000000646ef04 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081158);
    bRam000000000646ef04 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}


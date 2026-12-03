/* IL2CPP: _Project.Scripts.Data.GameUnitIDConverter$$.ctor
void _Project_Scripts_Data_GameUnitIDConverter___ctor (_Project_Scripts_Data_GameUnitIDConverter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnitIDConverter$$.ctor
   void _Project_Scripts_Data_GameUnitIDConverter___ctor
   (_Project_Scripts_Data_GameUnitIDConverter_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Data_GameUnitIDConverter___ctor_2c99a84(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06087558;
                    /* try { // try from 02d99aa0 to 02e99aa3 has its CatchHandler @ 02d99ef8 */
  if ((bRam000000000646f7ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087558);
    bRam000000000646f7ac = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}


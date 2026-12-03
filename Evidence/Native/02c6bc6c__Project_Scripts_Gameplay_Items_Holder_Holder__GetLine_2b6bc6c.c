/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetLine
System_Collections_Generic_IEnumerable_GameUnit__o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetLine (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t lineIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetLine
   System_Collections_Generic_IEnumerable_GameUnit__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetLine
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, int32_t lineIndex, const MethodInfo*
   method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetLine_2b6bc6c
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0607fea0;
  if ((bRam000000000646ecf2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fea0);
    bRam000000000646ecf2 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_Items_Holder_Holder__GetLine_d__48___ctor_2c806f0(lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x30) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x30),param_1);
    *(undefined4 *)(lVar2 + 0x28) = param_2;
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


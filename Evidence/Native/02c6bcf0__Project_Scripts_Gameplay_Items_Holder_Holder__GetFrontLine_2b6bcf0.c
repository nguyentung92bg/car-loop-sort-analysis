/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFrontLine
System_Collections_Generic_IEnumerable_GameUnit__o* _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$GetFrontLine
   System_Collections_Generic_IEnumerable_GameUnit__o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_2b6bcf0(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_0607fea8;
  if ((bRam000000000646ecf3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607fea8);
    bRam000000000646ecf3 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontLine_d__49___ctor_2c8003c
            (lVar2,0xfffffffe,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x28) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_1);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


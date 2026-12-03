/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_GameplayController
_Project_Scripts_Gameplay_Controllers_GameplayController_o* _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_GameplayController
   _Project_Scripts_Gameplay_Controllers_GameplayController_o*
   _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646ecfa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ecfa = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    return *(undefined8 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


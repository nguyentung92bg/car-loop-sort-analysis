/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$get_FollowOffset
float _Project_Scripts_Gameplay_Items_Limousine_Limousine__get_FollowOffset (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Limousine.Limousine$$get_FollowOffset
   float _Project_Scripts_Gameplay_Items_Limousine_Limousine__get_FollowOffset
   (_Project_Scripts_Gameplay_Items_Limousine_Limousine_o* __this, const MethodInfo* method); */

float _Project_Scripts_Gameplay_Items_Limousine_Limousine__get_FollowOffset_2b68828(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646eccf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073440);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646eccf = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar2 != 0)) &&
      (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) &&
     ((lVar2 = *(long *)(lVar2 + 0x20), lVar2 != 0 && (lVar2 = *(long *)(lVar2 + 0x38), lVar2 != 0))
     )) {
    return (1.0 / (float)*(int *)(lVar2 + 0x18)) * 0.5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$get_Player
ElephantSocial_Model_Player_o* _Project_Scripts_Backend_Services_ProfileService__get_Player (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$get_Player
   ElephantSocial_Model_Player_o* _Project_Scripts_Backend_Services_ProfileService__get_Player
   (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_ProfileService__get_Player_2cbfbc4(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072970;
  if ((bRam000000000646f8d4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072970);
    bRam000000000646f8d4 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = ElephantSocial_Social__get_Instance_2bfdde4(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar3 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(0,0);
  }
  lVar3 = ElephantSocial_SocialInternal__get_Player_2c05938();
  puVar1 = PTR_DAT_06082d70;
  if (lVar3 != 0) {
    if ((bRam000000000646f44b & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06082d70,0);
      bRam000000000646f44b = 1;
    }
    lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar2,0);
    if (lVar2 != 0) {
      ElephantSocial_Model_Player__FillBaseData_2c34e3c(lVar2,lVar3);
      return lVar2;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


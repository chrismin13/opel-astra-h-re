// FUN_ram_000927b4 @ ram:000927b4  (540 bytes)

void FUN_ram_000927b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_e;
  
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ed06(uVar2,8);
  log_printf("CFuMain::HandlePMStateChanges - New state: %d (HMI_ACTIVE = 5, HMI_INACTIVE = 4, PM_HMI_OFF_BUS_ACTIVE = 3)\n"
             ,param_2);
  if (param_2 == 5) {
    FUN_ram_0003a638(0xc9,0,0);
    iVar1 = FUN_ram_0008f820(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,10,0,0);
    }
    else {
      iVar1 = FUN_ram_0009398c();
      if (iVar1 == 0) {
        fu_request_display(param_1,10,0,0xe6);
      }
      else {
        fu_request_display(param_1,10,0,0xe6);
      }
    }
    iVar1 = FUN_ram_0009398c();
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x235e) == '\0')) {
      FuMain_rebuild_main_page(param_1 + 0x74);
      FUN_ram_0009317e(param_1,param_1 + 0x74);
    }
    else {
      iVar1 = FuMain_get();
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("CFuMain::HandlePMStateChanges - Leaving startup context\n");
      *(undefined1 *)(param_1 + 0x2188) = 0;
      FUN_ram_00093f6e(param_1 + 0x74);
      uStack_e = FUN_ram_0006ebba();
      FUN_ram_000947d0(param_1 + 0x74,&uStack_e);
      uVar2 = FUN_ram_00093a06();
      FuMain_select_tab(param_1 + 0x74,uVar2);
      cs_post_message(0xcd,0,0);
      iVar1 = FUN_ram_00090fac(param_1,0);
      if (iVar1 != 0) {
        FUN_ram_0009317e(param_1,param_1 + 0x74);
      }
    }
  }
  else if (*(int *)(param_1 + 0x2364) == 5) {
    iVar1 = FuMain_get();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,8);
    log_printf("CFuMain::HandlePMStateChanges - PM_HMI_ACTIVE -> PM_HMI_INACTIVE\n");
    iVar1 = FUN_ram_0008f820(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,0xe6,1,0);
    }
    iVar1 = FuMain_get();
    FuMain_rebuild_main_page(iVar1 + 0x74);
    cs_post_message(0x3a,0,0);
    iVar1 = FuMain_get();
    *(undefined1 *)(iVar1 + 0x235e) = 0;
  }
  else if ((*(int *)(param_1 + 0x2364) == 3) && (param_2 == 4)) {
    iVar1 = FuMain_get();
    uVar2 = FUN_ram_0002ec72(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ed06(uVar2,8);
    log_printf("CFuMain::HandlePMStateChanges - PM_HMI_OFF_BUS_ACTIVE -> PM_HMI_INACTIVE\n");
    iVar1 = FUN_ram_0008f820(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,0xe6,1,0);
    }
    iVar1 = FuMain_get();
    FuMain_rebuild_main_page(iVar1 + 0x74);
    *(undefined1 *)(param_1 + 0x2188) = 1;
  }
  if ((param_2 == 3) && (*(int *)(param_1 + 0x2364) == 4)) {
    if (*(char *)(param_1 + 0x218a) == '\0') {
      *(undefined1 *)(param_1 + 0x218b) = 0;
    }
    FUN_ram_0003a638(0xcc,0,0);
    FUN_ram_00093a96(param_1,0);
    *(undefined1 *)(param_1 + 0x235e) = 0;
  }
  *(int *)(param_1 + 0x2364) = param_2;
  return;
}


/* ---- disassembly ----
ram:000927b4  add -0x10,sp
ram:000927b6  st.w lp,0xc[sp]
ram:000927ba  st.w r28,0x8[sp]
ram:000927be  st.w r29,0x4[sp]
ram:000927c2  mov r6,r29
ram:000927c4  mov r7,r28
ram:000927c6  jarl 0x00092770,lp
ram:000927ca  ld.w 0x5c[r10],r6
ram:000927ce  jarl 0x0002ec72,lp
ram:000927d2  mov r10,r6
ram:000927d4  mov 0x8,r7
ram:000927d6  jarl 0x0002ed06,lp
ram:000927da  mov r28,r7
ram:000927dc  mov 0xd90a4,r6
ram:000927e2  jarl 0x0002ed62,lp
ram:000927e6  cmp 0x5,r28
ram:000927e8  bne 0x000928ce
ram:000927ea  movea 0xc9,r0,r6
ram:000927ee  mov 0x0,r7
ram:000927f0  mov 0x0,r8
ram:000927f2  jarl 0x0003a638,lp
ram:000927f6  mov r29,r6
ram:000927f8  movea 0xe6,r0,r7
ram:000927fc  jarl 0x0008f820,lp
ram:00092800  cmp r0,r10
ram:00092802  be 0x0009282c
ram:00092804  jarl 0x0009398c,lp
ram:00092808  cmp r0,r10
ram:0009280a  be 0x0009281c
ram:0009280c  mov r29,r6
ram:0009280e  mov 0xa,r7
ram:00092810  mov 0x0,r8
ram:00092812  movea 0xe6,r0,r9
ram:00092816  jarl 0x0008f84a,lp
ram:0009281a  br 0x00092838
ram:0009281c  LAB_ram_0009281c: mov r29,r6
ram:0009281e  mov 0xa,r7
ram:00092820  mov 0x0,r8
ram:00092822  movea 0xe6,r0,r9
ram:00092826  jarl 0x0008f84a,lp
ram:0009282a  br 0x00092838
ram:0009282c  LAB_ram_0009282c: mov r29,r6
ram:0009282e  mov 0xa,r7
ram:00092830  mov 0x0,r8
ram:00092832  mov 0x0,r9
ram:00092834  jarl 0x0008f84a,lp
ram:00092838  LAB_ram_00092838: jarl 0x0009398c,lp
ram:0009283c  cmp r0,r10
ram:0009283e  bne 0x00092848
ram:00092840  ld.bu 0x235e[r29],r17
ram:00092844  cmp r0,r17
ram:00092846  be 0x000928ba
ram:00092848  LAB_ram_00092848: jarl 0x00092770,lp
ram:0009284c  ld.w 0x5c[r10],r6
ram:00092850  jarl 0x0002ec72,lp
ram:00092854  mov r10,r6
ram:00092856  mov 0x8,r7
ram:00092858  jarl 0x0002ed06,lp
ram:0009285c  mov 0xd9068,r6
ram:00092862  jarl 0x0002ed62,lp
ram:00092866  st.b r0,0x2188[r29]
ram:0009286a  movea 0x74,r29,r6
ram:0009286e  jarl 0x00093f6e,lp
ram:00092872  jarl 0x0006ebba,lp
ram:00092876  st.h r10,0x2[sp]
ram:0009287a  movea 0x74,r29,r6
ram:0009287e  movea 0x2,sp,r7
ram:00092882  jarl 0x000947d0,lp
ram:00092886  jarl 0x00093a06,lp
ram:0009288a  movea 0x74,r29,r6
ram:0009288e  mov r10,r16
ram:00092890  mov r16,r7
ram:00092892  jarl 0x0009466a,lp
ram:00092896  movea 0xcd,r0,r6
ram:0009289a  mov 0x0,r7
ram:0009289c  mov 0x0,r8
ram:0009289e  jarl 0x0003a4e6,lp
ram:000928a2  mov r29,r6
ram:000928a4  mov 0x0,r7
ram:000928a6  jarl 0x00090fac,lp
ram:000928aa  cmp r0,r10
ram:000928ac  be 0x0009298a
ram:000928ae  mov r29,r6
ram:000928b0  movea 0x74,r29,r7
ram:000928b4  jarl 0x0009317e,lp
ram:000928b8  br 0x0009298a
ram:000928ba  LAB_ram_000928ba: movea 0x74,r29,r6
ram:000928be  jarl 0x00093eb8,lp
ram:000928c2  mov r29,r6
ram:000928c4  movea 0x74,r29,r7
ram:000928c8  jarl 0x0009317e,lp
ram:000928cc  br 0x0009298a
ram:000928ce  LAB_ram_000928ce: ld.w 0x2364[r29],r15
ram:000928d2  cmp 0x5,r15
ram:000928d4  bne 0x00092932
ram:000928d6  jarl 0x00092770,lp
ram:000928da  ld.w 0x5c[r10],r6
ram:000928de  jarl 0x0002ec72,lp
ram:000928e2  mov r10,r6
ram:000928e4  mov 0x8,r7
ram:000928e6  jarl 0x0002ed06,lp
ram:000928ea  mov 0xd9114,r6
ram:000928f0  jarl 0x0002ed62,lp
ram:000928f4  mov r29,r6
ram:000928f6  movea 0xe6,r0,r7
ram:000928fa  jarl 0x0008f820,lp
ram:000928fe  cmp r0,r10
ram:00092900  bne 0x00092910
ram:00092902  mov r29,r6
ram:00092904  movea 0xe6,r0,r7
ram:00092908  mov 0x1,r8
ram:0009290a  mov 0x0,r9
ram:0009290c  jarl 0x0008f84a,lp
ram:00092910  LAB_ram_00092910: jarl 0x00092770,lp
ram:00092914  movea 0x74,r10,r6
ram:00092918  jarl 0x00093eb8,lp
ram:0009291c  movea 0x3a,r0,r6
ram:00092920  mov 0x0,r7
ram:00092922  mov 0x0,r8
ram:00092924  jarl 0x0003a4e6,lp
ram:00092928  jarl 0x00092770,lp
ram:0009292c  st.b r0,0x235e[r10]
ram:00092930  br 0x0009298a
ram:00092932  LAB_ram_00092932: ld.w 0x2364[r29],r14
ram:00092936  cmp 0x3,r14
ram:00092938  bne 0x0009298a
ram:0009293a  cmp 0x4,r28
ram:0009293c  bne 0x0009298a
ram:0009293e  jarl 0x00092770,lp
ram:00092942  ld.w 0x5c[r10],r6
ram:00092946  jarl 0x0002ec72,lp
ram:0009294a  mov r10,r6
ram:0009294c  mov 0x8,r7
ram:0009294e  jarl 0x0002ed06,lp
ram:00092952  mov 0xd9158,r6
ram:00092958  jarl 0x0002ed62,lp
ram:0009295c  mov r29,r6
ram:0009295e  movea 0xe6,r0,r7
ram:00092962  jarl 0x0008f820,lp
ram:00092966  cmp r0,r10
ram:00092968  bne 0x00092978
ram:0009296a  mov r29,r6
ram:0009296c  movea 0xe6,r0,r7
ram:00092970  mov 0x1,r8
ram:00092972  mov 0x0,r9
ram:00092974  jarl 0x0008f84a,lp
ram:00092978  LAB_ram_00092978: jarl 0x00092770,lp
ram:0009297c  movea 0x74,r10,r6
ram:00092980  jarl 0x00093eb8,lp
ram:00092984  mov 0x1,r13
ram:00092986  st.b r13,0x2188[r29]
ram:0009298a  LAB_ram_0009298a: cmp 0x3,r28
ram:0009298c  bne 0x000929ba
ram:0009298e  ld.w 0x2364[r29],r12
ram:00092992  cmp 0x4,r12
ram:00092994  bne 0x000929ba
ram:00092996  ld.bu 0x218a[r29],r11
ram:0009299a  cmp r0,r11
ram:0009299c  bne 0x000929a2
ram:0009299e  st.b r0,0x218b[r29]
ram:000929a2  LAB_ram_000929a2: movea 0xcc,r0,r6
ram:000929a6  mov 0x0,r7
ram:000929a8  mov 0x0,r8
ram:000929aa  jarl 0x0003a638,lp
ram:000929ae  mov r29,r6
ram:000929b0  mov 0x0,r7
ram:000929b2  jarl 0x00093a96,lp
ram:000929b6  st.b r0,0x235e[r29]
ram:000929ba  LAB_ram_000929ba: st.w r28,0x2364[r29]
ram:000929be  ld.w 0xc[sp],lp
ram:000929c2  ld.w 0x4[sp],r29
ram:000929c6  ld.w 0x8[sp],r28
ram:000929ca  addi 0x10,sp,sp
ram:000929ce  jmp [lp]
*/

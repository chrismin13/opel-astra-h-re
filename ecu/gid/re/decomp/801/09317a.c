// FUN_ram_0009317a @ ram:0009317a  (540 bytes)

void FUN_ram_0009317a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uStack_e;
  
  iVar1 = FuMain_get();
  uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
  FUN_ram_0002ea64(uVar2,8);
  log_printf("CFuMain::HandlePMStateChanges - New state: %d (HMI_ACTIVE = 5, HMI_INACTIVE = 4, PM_HMI_OFF_BUS_ACTIVE = 3)\n"
             ,param_2);
  if (param_2 == 5) {
    FUN_ram_0003a3a2(0xc9,0,0);
    iVar1 = FUN_ram_000901e6(param_1,0xe6);
    if (iVar1 == 0) {
      fu_request_display(param_1,10,0,0);
    }
    else {
      iVar1 = FUN_ram_00094352();
      if (iVar1 == 0) {
        fu_request_display(param_1,10,0,0xe6);
      }
      else {
        fu_request_display(param_1,10,0,0xe6);
      }
    }
    iVar1 = FUN_ram_00094352();
    if ((iVar1 == 0) && (*(char *)(param_1 + 0x235e) == '\0')) {
      FuMain_rebuild_main_page(param_1 + 0x74);
      FUN_ram_00093b44(param_1,param_1 + 0x74);
    }
    else {
      iVar1 = FuMain_get();
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
      FUN_ram_0002ea64(uVar2,8);
      log_printf("CFuMain::HandlePMStateChanges - Leaving startup context\n");
      *(undefined1 *)(param_1 + 0x2188) = 0;
      FUN_ram_00094934(param_1 + 0x74);
      uStack_e = FUN_ram_0006ec76();
      FUN_ram_00095196(param_1 + 0x74,&uStack_e);
      uVar2 = FUN_ram_000943cc();
      FuMain_select_tab(param_1 + 0x74,uVar2);
      cs_post_message(0xcd,0,0);
      iVar1 = FUN_ram_00091972(param_1,0);
      if (iVar1 != 0) {
        FUN_ram_00093b44(param_1,param_1 + 0x74);
      }
    }
  }
  else if (*(int *)(param_1 + 0x2364) == 5) {
    iVar1 = FuMain_get();
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,8);
    log_printf("CFuMain::HandlePMStateChanges - PM_HMI_ACTIVE -> PM_HMI_INACTIVE\n");
    iVar1 = FUN_ram_000901e6(param_1,0xe6);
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
    uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(iVar1 + 0x5c));
    FUN_ram_0002ea64(uVar2,8);
    log_printf("CFuMain::HandlePMStateChanges - PM_HMI_OFF_BUS_ACTIVE -> PM_HMI_INACTIVE\n");
    iVar1 = FUN_ram_000901e6(param_1,0xe6);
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
    FUN_ram_0003a3a2(0xcc,0,0);
    FUN_ram_0009445c(param_1,0);
    *(undefined1 *)(param_1 + 0x235e) = 0;
  }
  *(int *)(param_1 + 0x2364) = param_2;
  return;
}


/* ---- disassembly ----
ram:0009317a  add -0x10,sp
ram:0009317c  st.w lp,0xc[sp]
ram:00093180  st.w r28,0x8[sp]
ram:00093184  st.w r29,0x4[sp]
ram:00093188  mov r6,r29
ram:0009318a  mov r7,r28
ram:0009318c  jarl 0x00093136,lp
ram:00093190  ld.w 0x5c[r10],r6
ram:00093194  jarl 0x0002e9d0,lp
ram:00093198  mov r10,r6
ram:0009319a  mov 0x8,r7
ram:0009319c  jarl 0x0002ea64,lp
ram:000931a0  mov r28,r7
ram:000931a2  mov 0xda31c,r6
ram:000931a8  jarl 0x0002eac0,lp
ram:000931ac  cmp 0x5,r28
ram:000931ae  bne 0x00093294
ram:000931b0  movea 0xc9,r0,r6
ram:000931b4  mov 0x0,r7
ram:000931b6  mov 0x0,r8
ram:000931b8  jarl 0x0003a3a2,lp
ram:000931bc  mov r29,r6
ram:000931be  movea 0xe6,r0,r7
ram:000931c2  jarl 0x000901e6,lp
ram:000931c6  cmp r0,r10
ram:000931c8  be 0x000931f2
ram:000931ca  jarl 0x00094352,lp
ram:000931ce  cmp r0,r10
ram:000931d0  be 0x000931e2
ram:000931d2  mov r29,r6
ram:000931d4  mov 0xa,r7
ram:000931d6  mov 0x0,r8
ram:000931d8  movea 0xe6,r0,r9
ram:000931dc  jarl 0x00090210,lp
ram:000931e0  br 0x000931fe
ram:000931e2  LAB_ram_000931e2: mov r29,r6
ram:000931e4  mov 0xa,r7
ram:000931e6  mov 0x0,r8
ram:000931e8  movea 0xe6,r0,r9
ram:000931ec  jarl 0x00090210,lp
ram:000931f0  br 0x000931fe
ram:000931f2  LAB_ram_000931f2: mov r29,r6
ram:000931f4  mov 0xa,r7
ram:000931f6  mov 0x0,r8
ram:000931f8  mov 0x0,r9
ram:000931fa  jarl 0x00090210,lp
ram:000931fe  LAB_ram_000931fe: jarl 0x00094352,lp
ram:00093202  cmp r0,r10
ram:00093204  bne 0x0009320e
ram:00093206  ld.bu 0x235e[r29],r17
ram:0009320a  cmp r0,r17
ram:0009320c  be 0x00093280
ram:0009320e  LAB_ram_0009320e: jarl 0x00093136,lp
ram:00093212  ld.w 0x5c[r10],r6
ram:00093216  jarl 0x0002e9d0,lp
ram:0009321a  mov r10,r6
ram:0009321c  mov 0x8,r7
ram:0009321e  jarl 0x0002ea64,lp
ram:00093222  mov 0xda2e0,r6
ram:00093228  jarl 0x0002eac0,lp
ram:0009322c  st.b r0,0x2188[r29]
ram:00093230  movea 0x74,r29,r6
ram:00093234  jarl 0x00094934,lp
ram:00093238  jarl 0x0006ec76,lp
ram:0009323c  st.h r10,0x2[sp]
ram:00093240  movea 0x74,r29,r6
ram:00093244  movea 0x2,sp,r7
ram:00093248  jarl 0x00095196,lp
ram:0009324c  jarl 0x000943cc,lp
ram:00093250  movea 0x74,r29,r6
ram:00093254  mov r10,r16
ram:00093256  mov r16,r7
ram:00093258  jarl 0x00095030,lp
ram:0009325c  movea 0xcd,r0,r6
ram:00093260  mov 0x0,r7
ram:00093262  mov 0x0,r8
ram:00093264  jarl 0x0003a250,lp
ram:00093268  mov r29,r6
ram:0009326a  mov 0x0,r7
ram:0009326c  jarl 0x00091972,lp
ram:00093270  cmp r0,r10
ram:00093272  be 0x00093350
ram:00093274  mov r29,r6
ram:00093276  movea 0x74,r29,r7
ram:0009327a  jarl 0x00093b44,lp
ram:0009327e  br 0x00093350
ram:00093280  LAB_ram_00093280: movea 0x74,r29,r6
ram:00093284  jarl 0x0009487e,lp
ram:00093288  mov r29,r6
ram:0009328a  movea 0x74,r29,r7
ram:0009328e  jarl 0x00093b44,lp
ram:00093292  br 0x00093350
ram:00093294  LAB_ram_00093294: ld.w 0x2364[r29],r15
ram:00093298  cmp 0x5,r15
ram:0009329a  bne 0x000932f8
ram:0009329c  jarl 0x00093136,lp
ram:000932a0  ld.w 0x5c[r10],r6
ram:000932a4  jarl 0x0002e9d0,lp
ram:000932a8  mov r10,r6
ram:000932aa  mov 0x8,r7
ram:000932ac  jarl 0x0002ea64,lp
ram:000932b0  mov 0xda38c,r6
ram:000932b6  jarl 0x0002eac0,lp
ram:000932ba  mov r29,r6
ram:000932bc  movea 0xe6,r0,r7
ram:000932c0  jarl 0x000901e6,lp
ram:000932c4  cmp r0,r10
ram:000932c6  bne 0x000932d6
ram:000932c8  mov r29,r6
ram:000932ca  movea 0xe6,r0,r7
ram:000932ce  mov 0x1,r8
ram:000932d0  mov 0x0,r9
ram:000932d2  jarl 0x00090210,lp
ram:000932d6  LAB_ram_000932d6: jarl 0x00093136,lp
ram:000932da  movea 0x74,r10,r6
ram:000932de  jarl 0x0009487e,lp
ram:000932e2  movea 0x3a,r0,r6
ram:000932e6  mov 0x0,r7
ram:000932e8  mov 0x0,r8
ram:000932ea  jarl 0x0003a250,lp
ram:000932ee  jarl 0x00093136,lp
ram:000932f2  st.b r0,0x235e[r10]
ram:000932f6  br 0x00093350
ram:000932f8  LAB_ram_000932f8: ld.w 0x2364[r29],r14
ram:000932fc  cmp 0x3,r14
ram:000932fe  bne 0x00093350
ram:00093300  cmp 0x4,r28
ram:00093302  bne 0x00093350
ram:00093304  jarl 0x00093136,lp
ram:00093308  ld.w 0x5c[r10],r6
ram:0009330c  jarl 0x0002e9d0,lp
ram:00093310  mov r10,r6
ram:00093312  mov 0x8,r7
ram:00093314  jarl 0x0002ea64,lp
ram:00093318  mov 0xda3d0,r6
ram:0009331e  jarl 0x0002eac0,lp
ram:00093322  mov r29,r6
ram:00093324  movea 0xe6,r0,r7
ram:00093328  jarl 0x000901e6,lp
ram:0009332c  cmp r0,r10
ram:0009332e  bne 0x0009333e
ram:00093330  mov r29,r6
ram:00093332  movea 0xe6,r0,r7
ram:00093336  mov 0x1,r8
ram:00093338  mov 0x0,r9
ram:0009333a  jarl 0x00090210,lp
ram:0009333e  LAB_ram_0009333e: jarl 0x00093136,lp
ram:00093342  movea 0x74,r10,r6
ram:00093346  jarl 0x0009487e,lp
ram:0009334a  mov 0x1,r13
ram:0009334c  st.b r13,0x2188[r29]
ram:00093350  LAB_ram_00093350: cmp 0x3,r28
ram:00093352  bne 0x00093380
ram:00093354  ld.w 0x2364[r29],r12
ram:00093358  cmp 0x4,r12
ram:0009335a  bne 0x00093380
ram:0009335c  ld.bu 0x218a[r29],r11
ram:00093360  cmp r0,r11
ram:00093362  bne 0x00093368
ram:00093364  st.b r0,0x218b[r29]
ram:00093368  LAB_ram_00093368: movea 0xcc,r0,r6
ram:0009336c  mov 0x0,r7
ram:0009336e  mov 0x0,r8
ram:00093370  jarl 0x0003a3a2,lp
ram:00093374  mov r29,r6
ram:00093376  mov 0x0,r7
ram:00093378  jarl 0x0009445c,lp
ram:0009337c  st.b r0,0x235e[r29]
ram:00093380  LAB_ram_00093380: st.w r28,0x2364[r29]
ram:00093384  ld.w 0xc[sp],lp
ram:00093388  ld.w 0x4[sp],r29
ram:0009338c  ld.w 0x8[sp],r28
ram:00093390  addi 0x10,sp,sp
ram:00093394  jmp [lp]
*/

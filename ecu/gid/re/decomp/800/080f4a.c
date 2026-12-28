// FUN_ram_00080f4a @ ram:00080f4a  (304 bytes)

void FUN_ram_00080f4a(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::WriteSnapshotValues()+++\n");
  iVar1 = FUN_ram_000a828c(0x4e,param_1 + 0x70,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_RANGE failed");
  }
  iVar1 = FUN_ram_000a828c(0x3e,param_1 + 0x480,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_TIME_AVG_TANKCONTENT failed");
  }
  uStack_9 = (undefined1)(*(uint *)(param_1 + 0x538) / 100000);
  iVar1 = FUN_ram_000a828c(0x3d,&uStack_9,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_AVG_CONST failed");
  }
  iVar1 = FUN_ram_000a828c(0x42,param_1 + 0x47c,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_TANKCONTENT failed");
  }
  iVar1 = FUN_ram_000a828c(0x4a,param_1 + 0x514,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  iVar1 = FUN_ram_000a828c(0x46,param_1 + 0x518,4);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC write RTC_FUBC_DIST_TIME_AVG_CONSUMPTION failed");
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::WriteSnapshotValues()---\n");
  return;
}


/* ---- disassembly ----
ram:00080f4a  add -0xc,sp
ram:00080f4c  st.w lp,0x8[sp]
ram:00080f50  st.w r29,0x4[sp]
ram:00080f54  mov r6,r29
ram:00080f56  mov 0xf,r6
ram:00080f58  movea 0x20,r0,r7
ram:00080f5c  jarl 0x0002ed1a,lp
ram:00080f60  mov 0xd61ec,r6
ram:00080f66  jarl 0x0002ed62,lp
ram:00080f6a  movea 0x70,r29,r7
ram:00080f6e  movea 0x4e,r0,r6
ram:00080f72  mov 0x4,r8
ram:00080f74  jarl 0x000a828c,lp
ram:00080f78  cmp r0,r10
ram:00080f7a  bne 0x00080f8e
ram:00080f7c  mov 0xf,r6
ram:00080f7e  mov 0x1,r7
ram:00080f80  jarl 0x0002ed1a,lp
ram:00080f84  mov 0xd6164,r6
ram:00080f8a  jarl 0x0002ed62,lp
ram:00080f8e  LAB_ram_00080f8e: movea 0x480,r29,r7
ram:00080f92  movea 0x3e,r0,r6
ram:00080f96  mov 0x4,r8
ram:00080f98  jarl 0x000a828c,lp
ram:00080f9c  cmp r0,r10
ram:00080f9e  bne 0x00080fb2
ram:00080fa0  mov 0xf,r6
ram:00080fa2  mov 0x1,r7
ram:00080fa4  jarl 0x0002ed1a,lp
ram:00080fa8  mov 0xd6234,r6
ram:00080fae  jarl 0x0002ed62,lp
ram:00080fb2  LAB_ram_00080fb2: ld.w 0x538[r29],r16
ram:00080fb6  mov r16,r17
ram:00080fb8  mov 0x186a0,r15
ram:00080fbe  divu r15,r17,r0
ram:00080fc2  mov r17,r14
ram:00080fc4  zxb r14
ram:00080fc6  st.b r14,0x3[sp]
ram:00080fca  movea 0x3d,r0,r6
ram:00080fce  movea 0x3,sp,r7
ram:00080fd2  mov 0x1,r8
ram:00080fd4  jarl 0x000a828c,lp
ram:00080fd8  cmp r0,r10
ram:00080fda  bne 0x00080fee
ram:00080fdc  mov 0xf,r6
ram:00080fde  mov 0x1,r7
ram:00080fe0  jarl 0x0002ed1a,lp
ram:00080fe4  mov 0xd6264,r6
ram:00080fea  jarl 0x0002ed62,lp
ram:00080fee  LAB_ram_00080fee: movea 0x47c,r29,r7
ram:00080ff2  movea 0x42,r0,r6
ram:00080ff6  mov 0x4,r8
ram:00080ff8  jarl 0x000a828c,lp
ram:00080ffc  cmp r0,r10
ram:00080ffe  bne 0x00081012
ram:00081000  mov 0xf,r6
ram:00081002  mov 0x1,r7
ram:00081004  jarl 0x0002ed1a,lp
ram:00081008  mov 0xd6184,r6
ram:0008100e  jarl 0x0002ed62,lp
ram:00081012  LAB_ram_00081012: movea 0x514,r29,r7
ram:00081016  movea 0x4a,r0,r6
ram:0008101a  mov 0x4,r8
ram:0008101c  jarl 0x000a828c,lp
ram:00081020  cmp r0,r10
ram:00081022  bne 0x00081036
ram:00081024  mov 0xf,r6
ram:00081026  mov 0x1,r7
ram:00081028  jarl 0x0002ed1a,lp
ram:0008102c  mov 0xd61b8,r6
ram:00081032  jarl 0x0002ed62,lp
ram:00081036  LAB_ram_00081036: movea 0x518,r29,r7
ram:0008103a  movea 0x46,r0,r6
ram:0008103e  mov 0x4,r8
ram:00081040  jarl 0x000a828c,lp
ram:00081044  cmp r0,r10
ram:00081046  bne 0x0008105a
ram:00081048  mov 0xf,r6
ram:0008104a  mov 0x1,r7
ram:0008104c  jarl 0x0002ed1a,lp
ram:00081050  mov 0xd61b8,r6
ram:00081056  jarl 0x0002ed62,lp
ram:0008105a  LAB_ram_0008105a: mov 0xf,r6
ram:0008105c  movea 0x20,r0,r7
ram:00081060  jarl 0x0002ed1a,lp
ram:00081064  mov 0xd6210,r6
ram:0008106a  jarl 0x0002ed62,lp
ram:0008106e  ld.w 0x8[sp],lp
ram:00081072  ld.w 0x4[sp],r29
ram:00081076  add 0xc,sp
ram:00081078  jmp [lp]
*/

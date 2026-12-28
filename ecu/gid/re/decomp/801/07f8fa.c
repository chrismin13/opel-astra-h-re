// FUN_ram_0007f8fa @ ram:0007f8fa  (242 bytes)

void FUN_ram_0007f8fa(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = rtc_ram_read(0x29,param_1,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read timer mode 1 failed");
  }
  iVar1 = rtc_ram_read(0x2d,param_1 + 1,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read timer mode 2 failed");
  }
  iVar1 = rtc_ram_read(0x31,param_1 + 2,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read timer mode 3 failed");
  }
  iVar1 = rtc_ram_read(0x35,param_1 + 8,4);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read timestamp failed");
  }
  iVar1 = rtc_ram_read(0x39,param_1 + 9,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC write stored run status failed");
  }
  iVar1 = FUN_ram_000a841c();
  if (iVar1 != 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007f8fa  add -0x8,sp
ram:0007f8fc  st.w lp,0x4[sp]
ram:0007f900  st.w r29,0x0[sp]
ram:0007f904  mov r6,r29
ram:0007f906  mov r29,r7
ram:0007f908  movea 0x29,r0,r6
ram:0007f90c  mov 0x4,r8
ram:0007f90e  jarl 0x000a922a,lp
ram:0007f912  cmp r0,r10
ram:0007f914  bne 0x0007f928
ram:0007f916  mov 0xf,r6
ram:0007f918  mov 0x1,r7
ram:0007f91a  jarl 0x0002ea78,lp
ram:0007f91e  mov 0xd6d60,r6
ram:0007f924  jarl 0x0002eac0,lp
ram:0007f928  LAB_ram_0007f928: addi 0x4,r29,r17
ram:0007f92c  mov r17,r7
ram:0007f92e  movea 0x2d,r0,r6
ram:0007f932  mov 0x4,r8
ram:0007f934  jarl 0x000a922a,lp
ram:0007f938  cmp r0,r10
ram:0007f93a  bne 0x0007f94e
ram:0007f93c  mov 0xf,r6
ram:0007f93e  mov 0x1,r7
ram:0007f940  jarl 0x0002ea78,lp
ram:0007f944  mov 0xd6d80,r6
ram:0007f94a  jarl 0x0002eac0,lp
ram:0007f94e  LAB_ram_0007f94e: addi 0x8,r29,r16
ram:0007f952  mov r16,r7
ram:0007f954  movea 0x31,r0,r6
ram:0007f958  mov 0x4,r8
ram:0007f95a  jarl 0x000a922a,lp
ram:0007f95e  cmp r0,r10
ram:0007f960  bne 0x0007f974
ram:0007f962  mov 0xf,r6
ram:0007f964  mov 0x1,r7
ram:0007f966  jarl 0x0002ea78,lp
ram:0007f96a  mov 0xd6da0,r6
ram:0007f970  jarl 0x0002eac0,lp
ram:0007f974  LAB_ram_0007f974: movea 0x20,r29,r7
ram:0007f978  movea 0x35,r0,r6
ram:0007f97c  mov 0x4,r8
ram:0007f97e  jarl 0x000a922a,lp
ram:0007f982  cmp r0,r10
ram:0007f984  bne 0x0007f998
ram:0007f986  mov 0xf,r6
ram:0007f988  mov 0x1,r7
ram:0007f98a  jarl 0x0002ea78,lp
ram:0007f98e  mov 0xd6d44,r6
ram:0007f994  jarl 0x0002eac0,lp
ram:0007f998  LAB_ram_0007f998: movea 0x24,r29,r7
ram:0007f99c  movea 0x39,r0,r6
ram:0007f9a0  mov 0x1,r8
ram:0007f9a2  jarl 0x000a922a,lp
ram:0007f9a6  cmp r0,r10
ram:0007f9a8  bne 0x0007f9bc
ram:0007f9aa  mov 0xf,r6
ram:0007f9ac  mov 0x1,r7
ram:0007f9ae  jarl 0x0002ea78,lp
ram:0007f9b2  mov 0xd6dc0,r6
ram:0007f9b8  jarl 0x0002eac0,lp
ram:0007f9bc  LAB_ram_0007f9bc: jarl 0x000a841c,lp
ram:0007f9c0  cmp r0,r10
ram:0007f9c2  be 0x0007f9e0
ram:0007f9c4  st.w r0,0x0[r29]
ram:0007f9c8  addi 0x4,r29,r15
ram:0007f9cc  st.w r0,0x0[r15]
ram:0007f9d0  addi 0x8,r29,r14
ram:0007f9d4  st.w r0,0x0[r14]
ram:0007f9d8  st.w r0,0x20[r29]
ram:0007f9dc  st.w r0,0x24[r29]
ram:0007f9e0  LAB_ram_0007f9e0: ld.w 0x4[sp],lp
ram:0007f9e4  ld.w 0x0[sp],r29
ram:0007f9e8  add 0x8,sp
ram:0007f9ea  jmp [lp]
*/

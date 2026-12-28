// CBcTimer_Execute @ ram:0007d984  (292 bytes)

/* Every second while running: mode 1 counts only above 0 km/h, mode 2 with display on, mode 3
   always (time while the GID slept is added from the clock) */

void CBcTimer_Execute(int *param_1)

{
  int iVar1;
  
  if (((uint)param_1[3] <= DAT_ram_010d3fac) && (iVar1 = CBcTimer_IsEnabled(param_1), iVar1 != 0)) {
    if (param_1[4] == 1) {
      iVar1 = CInputSpeed_Get(param_1 + 5);
      if (iVar1 != 0) {
        *param_1 = *param_1 + 1;
        CBcTimer_LimitRollover(param_1,param_1);
        log_begin(0xf,8);
        log_printf("Timer mode 1: %d",*param_1);
      }
      if ((char)param_1[7] != '\0') {
        param_1[1] = param_1[1] + 1;
        log_begin(0xf,8);
        log_printf("Timer mode 2: %d",param_1[1]);
        CBcTimer_LimitRollover(param_1,param_1 + 1);
      }
      if (((char)param_1[10] == '\0') || (param_1[9] != 1)) {
        param_1[2] = param_1[2] + 1;
      }
      else {
        iVar1 = clock_seconds_since_2000();
        param_1[2] = param_1[2] + (iVar1 - param_1[8]);
      }
      log_begin(0xf,8);
      log_printf("Timer mode 3: %d",param_1[2]);
      *(undefined1 *)(param_1 + 10) = 0;
      CBcTimer_LimitRollover(param_1,param_1 + 2);
    }
    CBcTimer_WriteSnapshotValues(param_1);
    param_1[3] = param_1[3] + 1000;
  }
  return;
}


/* ---- disassembly ----
ram:0007d984  add -0x8,sp
ram:0007d986  st.w lp,0x4[sp]
ram:0007d98a  st.w r29,0x0[sp]
ram:0007d98e  mov r6,r29
ram:0007d990  movhi 0x10d,r0,r10
ram:0007d994  ld.w 0x3fac[r10],r10
ram:0007d998  ld.w 0xc[r29],r17
ram:0007d99c  cmp r17,r10
ram:0007d99e  bnc 0x0007d9a4
ram:0007d9a0  jr 0x0007da9c
ram:0007d9a4  LAB_ram_0007d9a4: mov r29,r6
ram:0007d9a6  jarl 0x0007dd4c,lp
ram:0007d9aa  cmp r0,r10
ram:0007d9ac  be 0x0007da9c
ram:0007d9ae  ld.w 0x10[r29],r16
ram:0007d9b2  cmp 0x1,r16
ram:0007d9b4  bne 0x0007da8a
ram:0007d9b6  movea 0x14,r29,r6
ram:0007d9ba  jarl 0x0007a050,lp
ram:0007d9be  cmp r0,r10
ram:0007d9c0  bnh 0x0007d9ea
ram:0007d9c2  ld.w 0x0[r29],r15
ram:0007d9c6  add 0x1,r15
ram:0007d9c8  st.w r15,0x0[r29]
ram:0007d9cc  mov r29,r6
ram:0007d9ce  mov r29,r7
ram:0007d9d0  jarl 0x0007dd34,lp
ram:0007d9d4  mov 0xf,r6
ram:0007d9d6  mov 0x8,r7
ram:0007d9d8  jarl 0x0002e1d6,lp
ram:0007d9dc  ld.w 0x0[r29],r7
ram:0007d9e0  mov 0xd1560,r6
ram:0007d9e6  jarl 0x0002e21e,lp
ram:0007d9ea  LAB_ram_0007d9ea: ld.bu 0x1c[r29],r14
ram:0007d9ee  cmp r0,r14
ram:0007d9f0  be 0x0007da26
ram:0007d9f2  addi 0x4,r29,r13
ram:0007d9f6  ld.w 0x0[r13],r12
ram:0007d9fa  add 0x1,r12
ram:0007d9fc  st.w r12,0x0[r13]
ram:0007da00  mov 0xf,r6
ram:0007da02  mov 0x8,r7
ram:0007da04  jarl 0x0002e1d6,lp
ram:0007da08  addi 0x4,r29,r11
ram:0007da0c  ld.w 0x0[r11],r7
ram:0007da10  mov 0xd1574,r6
ram:0007da16  jarl 0x0002e21e,lp
ram:0007da1a  mov r29,r6
ram:0007da1c  addi 0x4,r29,r10
ram:0007da20  mov r10,r7
ram:0007da22  jarl 0x0007dd34,lp
ram:0007da26  LAB_ram_0007da26: ld.bu 0x28[r29],r17
ram:0007da2a  cmp r0,r17
ram:0007da2c  be 0x0007da52
ram:0007da2e  ld.w 0x24[r29],r16
ram:0007da32  cmp 0x1,r16
ram:0007da34  bne 0x0007da52
ram:0007da36  jarl 0x000a542c,lp
ram:0007da3a  ld.w 0x20[r29],r14
ram:0007da3e  mov r10,r15
ram:0007da40  sub r14,r15
ram:0007da42  addi 0x8,r29,r13
ram:0007da46  ld.w 0x0[r13],r12
ram:0007da4a  add r15,r12
ram:0007da4c  st.w r12,0x0[r13]
ram:0007da50  br 0x0007da60
ram:0007da52  LAB_ram_0007da52: addi 0x8,r29,r11
ram:0007da56  ld.w 0x0[r11],r10
ram:0007da5a  add 0x1,r10
ram:0007da5c  st.w r10,0x0[r11]
ram:0007da60  LAB_ram_0007da60: mov 0xf,r6
ram:0007da62  mov 0x8,r7
ram:0007da64  jarl 0x0002e1d6,lp
ram:0007da68  addi 0x8,r29,r17
ram:0007da6c  ld.w 0x0[r17],r7
ram:0007da70  mov 0xd1588,r6
ram:0007da76  jarl 0x0002e21e,lp
ram:0007da7a  st.b r0,0x28[r29]
ram:0007da7e  mov r29,r6
ram:0007da80  addi 0x8,r29,r16
ram:0007da84  mov r16,r7
ram:0007da86  jarl 0x0007dd34,lp
ram:0007da8a  LAB_ram_0007da8a: mov r29,r6
ram:0007da8c  jarl 0x0007dc56,lp
ram:0007da90  ld.w 0xc[r29],r15
ram:0007da94  addi 0x3e8,r15,r15
ram:0007da98  st.w r15,0xc[r29]
ram:0007da9c  LAB_ram_0007da9c: ld.w 0x4[sp],lp
ram:0007daa0  ld.w 0x0[sp],r29
ram:0007daa4  add 0x8,sp
ram:0007daa6  jmp [lp]
*/

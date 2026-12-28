// reset_reason_get @ ram:000a656c  (122 bytes)

/* One valid bit or 0 */

undefined4 reset_reason_get(byte *param_1)

{
  uint uVar1;
  int iVar2;
  byte bStack_a;
  byte local_9;
  
  iVar2 = rtc_ram_read(0,&bStack_a,2);
  if ((iVar2 != 0) && (*param_1 = bStack_a, bStack_a == (byte)~local_9)) {
    uVar1 = 0;
    do {
      if ((uint)bStack_a == (1 << (uVar1 & 0x1f) & 0xffU)) {
        return 1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 8);
  }
  return 0;
}


/* ---- disassembly ----
ram:000a656c  add -0xc,sp
ram:000a656e  st.w lp,0x8[sp]
ram:000a6572  st.w r29,0x4[sp]
ram:000a6576  mov r6,r29
ram:000a6578  mov 0x0,r6
ram:000a657a  movea 0x2,sp,r7
ram:000a657e  mov 0x2,r8
ram:000a6580  jarl 0x000a636a,lp
ram:000a6584  mov r10,r11
ram:000a6586  cmp r0,r11
ram:000a6588  be 0x000a65d6
ram:000a658a  ld.bu 0x2[sp],r17
ram:000a658e  st.b r17,0x0[r29]
ram:000a6592  ld.bu 0x2[sp],r16
ram:000a6596  movea 0x2,sp,r14
ram:000a659a  addi 0x1,r14,r15
ram:000a659e  ld.bu 0x0[r15],r13
ram:000a65a2  not r13,r12
ram:000a65a4  mov r12,r11
ram:000a65a6  zxb r11
ram:000a65a8  mov r11,r10
ram:000a65aa  cmp r10,r16
ram:000a65ac  bne 0x000a65d6
ram:000a65ae  mov 0x0,r9
ram:000a65b0  LAB_ram_000a65b0: ld.bu 0x2[sp],r17
ram:000a65b4  mov r9,r16
ram:000a65b6  mov 0x1,r14
ram:000a65b8  mov r14,r15
ram:000a65ba  shl r16,r15
ram:000a65be  mov r15,r13
ram:000a65c0  zxb r13
ram:000a65c2  mov r13,r12
ram:000a65c4  cmp r12,r17
ram:000a65c6  bne 0x000a65cc
ram:000a65c8  mov 0x1,r11
ram:000a65ca  br 0x000a65d8
ram:000a65cc  LAB_ram_000a65cc: add 0x1,r9
ram:000a65ce  zxb r9
ram:000a65d0  mov r9,r11
ram:000a65d2  cmp 0x8,r11
ram:000a65d4  bc 0x000a65b0
ram:000a65d6  LAB_ram_000a65d6: mov 0x0,r11
ram:000a65d8  LAB_ram_000a65d8: mov r11,r10
ram:000a65da  ld.w 0x8[sp],lp
ram:000a65de  ld.w 0x4[sp],r29
ram:000a65e2  add 0xc,sp
ram:000a65e4  jmp [lp]
*/

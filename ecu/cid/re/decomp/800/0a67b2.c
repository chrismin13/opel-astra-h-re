// rtc_ram_store @ ram:000a67b2  (144 bytes)

/* (address, length) Copy into the chip */

void rtc_ram_store(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  for (uVar1 = param_1; uVar1 < (param_2 & 0xffff) + param_1; uVar1 = uVar1 + 1 & 0xffff) {
    i2c_write(0xa0,uVar1 + 0x16 & 0xff,&rtc_ram_copy + uVar1,1);
    if (((int)(uVar1 - param_1) % 100 == 0) && (uVar1 != param_1)) {
      watchdog_kick();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a67b2  add -0x10,sp
ram:000a67b4  st.w lp,0xc[sp]
ram:000a67b8  st.w r27,0x8[sp]
ram:000a67bc  st.w r28,0x4[sp]
ram:000a67c0  st.w r29,0x0[sp]
ram:000a67c4  mov r6,r28
ram:000a67c6  zxh r28
ram:000a67c8  mov r7,r27
ram:000a67ca  zxh r27
ram:000a67cc  mov r28,r29
ram:000a67ce  br 0x000a681e
ram:000a67d0  LAB_ram_000a67d0: mov r29,r17
ram:000a67d2  addi 0x16,r17,r16
ram:000a67d6  mov r16,r15
ram:000a67d8  zxb r15
ram:000a67da  mov r15,r14
ram:000a67dc  mov r14,r7
ram:000a67de  mov 0x3ffa064,r12
ram:000a67e4  mov r29,r13
ram:000a67e6  add r12,r13
ram:000a67e8  mov r13,r8
ram:000a67ea  movea 0xa0,r0,r6
ram:000a67ee  mov 0x1,r9
ram:000a67f0  jarl 0x000a6020,lp
ram:000a67f4  mov r29,r11
ram:000a67f6  mov r28,r10
ram:000a67f8  mov r11,r17
ram:000a67fa  sub r10,r17
ram:000a67fc  movea 0x64,r0,r15
ram:000a6800  mov r17,r14
ram:000a6802  divh r15,r14,r16
ram:000a6806  cmp r0,r16
ram:000a6808  bne 0x000a681a
ram:000a680a  mov r29,r13
ram:000a680c  mov r28,r12
ram:000a680e  mov r13,r11
ram:000a6810  sub r12,r11
ram:000a6812  cmp r0,r11
ram:000a6814  be 0x000a681a
ram:000a6816  jarl 0x000a9544,lp
ram:000a681a  LAB_ram_000a681a: add 0x1,r29
ram:000a681c  zxh r29
ram:000a681e  LAB_ram_000a681e: mov r29,r10
ram:000a6820  mov r28,r17
ram:000a6822  mov r27,r16
ram:000a6824  mov r16,r15
ram:000a6826  add r17,r15
ram:000a6828  cmp r15,r10
ram:000a682a  blt 0x000a67d0
ram:000a682c  ld.w 0xc[sp],lp
ram:000a6830  ld.w 0x0[sp],r29
ram:000a6834  ld.w 0x4[sp],r28
ram:000a6838  ld.w 0x8[sp],r27
ram:000a683c  addi 0x10,sp,sp
ram:000a6840  jmp [lp]
*/

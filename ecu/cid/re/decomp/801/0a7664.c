// rtc_ram_store @ ram:000a7664  (144 bytes)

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
ram:000a7664  add -0x10,sp
ram:000a7666  st.w lp,0xc[sp]
ram:000a766a  st.w r27,0x8[sp]
ram:000a766e  st.w r28,0x4[sp]
ram:000a7672  st.w r29,0x0[sp]
ram:000a7676  mov r6,r28
ram:000a7678  zxh r28
ram:000a767a  mov r7,r27
ram:000a767c  zxh r27
ram:000a767e  mov r28,r29
ram:000a7680  br 0x000a76d0
ram:000a7682  LAB_ram_000a7682: mov r29,r17
ram:000a7684  addi 0x16,r17,r16
ram:000a7688  mov r16,r15
ram:000a768a  zxb r15
ram:000a768c  mov r15,r14
ram:000a768e  mov r14,r7
ram:000a7690  mov 0x3ffa064,r12
ram:000a7696  mov r29,r13
ram:000a7698  add r12,r13
ram:000a769a  mov r13,r8
ram:000a769c  movea 0xa0,r0,r6
ram:000a76a0  mov 0x1,r9
ram:000a76a2  jarl 0x000a6ed2,lp
ram:000a76a6  mov r29,r11
ram:000a76a8  mov r28,r10
ram:000a76aa  mov r11,r17
ram:000a76ac  sub r10,r17
ram:000a76ae  movea 0x64,r0,r15
ram:000a76b2  mov r17,r14
ram:000a76b4  divh r15,r14,r16
ram:000a76b8  cmp r0,r16
ram:000a76ba  bne 0x000a76cc
ram:000a76bc  mov r29,r13
ram:000a76be  mov r28,r12
ram:000a76c0  mov r13,r11
ram:000a76c2  sub r12,r11
ram:000a76c4  cmp r0,r11
ram:000a76c6  be 0x000a76cc
ram:000a76c8  jarl 0x000aa3f6,lp
ram:000a76cc  LAB_ram_000a76cc: add 0x1,r29
ram:000a76ce  zxh r29
ram:000a76d0  LAB_ram_000a76d0: mov r29,r10
ram:000a76d2  mov r28,r17
ram:000a76d4  mov r27,r16
ram:000a76d6  mov r16,r15
ram:000a76d8  add r17,r15
ram:000a76da  cmp r15,r10
ram:000a76dc  blt 0x000a7682
ram:000a76de  ld.w 0xc[sp],lp
ram:000a76e2  ld.w 0x0[sp],r29
ram:000a76e6  ld.w 0x4[sp],r28
ram:000a76ea  ld.w 0x8[sp],r27
ram:000a76ee  addi 0x10,sp,sp
ram:000a76f2  jmp [lp]
*/

// rtc_ram_read_chip @ ram:000a726c  (142 bytes)

/* Straight from the chip, address + 0x16 */

undefined4 rtc_ram_read_chip(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      i2c_read(0xa0,uVar2 + 0x16 & 0xff,(uVar2 - param_1) + param_2,1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a726c  addi -0x14,sp,sp
ram:000a7270  st.w lp,0x10[sp]
ram:000a7274  st.w r26,0xc[sp]
ram:000a7278  st.w r27,0x8[sp]
ram:000a727c  st.w r28,0x4[sp]
ram:000a7280  st.w r29,0x0[sp]
ram:000a7284  mov r6,r28
ram:000a7286  zxh r28
ram:000a7288  mov r7,r26
ram:000a728a  mov r8,r27
ram:000a728c  zxh r27
ram:000a728e  mov r28,r17
ram:000a7290  mov r27,r16
ram:000a7292  mov r16,r15
ram:000a7294  add r17,r15
ram:000a7296  addi -0xe9,r15,r0
ram:000a729a  bgt 0x000a72dc
ram:000a729c  mov r28,r29
ram:000a729e  br 0x000a72ca
ram:000a72a0  LAB_ram_000a72a0: mov r29,r14
ram:000a72a2  addi 0x16,r14,r13
ram:000a72a6  mov r13,r12
ram:000a72a8  zxb r12
ram:000a72aa  mov r12,r11
ram:000a72ac  mov r11,r7
ram:000a72ae  mov r29,r10
ram:000a72b0  mov r28,r17
ram:000a72b2  mov r10,r16
ram:000a72b4  sub r17,r16
ram:000a72b6  mov r16,r15
ram:000a72b8  add r26,r15
ram:000a72ba  mov r15,r8
ram:000a72bc  movea 0xa0,r0,r6
ram:000a72c0  mov 0x1,r9
ram:000a72c2  jarl 0x000a6f7a,lp
ram:000a72c6  add 0x1,r29
ram:000a72c8  zxh r29
ram:000a72ca  LAB_ram_000a72ca: mov r29,r14
ram:000a72cc  mov r28,r13
ram:000a72ce  mov r27,r12
ram:000a72d0  mov r12,r11
ram:000a72d2  add r13,r11
ram:000a72d4  cmp r11,r14
ram:000a72d6  blt 0x000a72a0
ram:000a72d8  mov 0x1,r11
ram:000a72da  br 0x000a72de
ram:000a72dc  LAB_ram_000a72dc: mov 0x0,r11
ram:000a72de  LAB_ram_000a72de: mov r11,r10
ram:000a72e0  ld.w 0x10[sp],lp
ram:000a72e4  ld.w 0x0[sp],r29
ram:000a72e8  ld.w 0x4[sp],r28
ram:000a72ec  ld.w 0x8[sp],r27
ram:000a72f0  ld.w 0xc[sp],r26
ram:000a72f4  addi 0x14,sp,sp
ram:000a72f8  jmp [lp]
*/

// rtc_ram_write @ ram:000a6244  (200 bytes)

/* (address, data, length) RAM copy only */

undefined4 rtc_ram_write(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1 = param_1 & 0xffff;
  uVar4 = 0;
  if (((param_3 & 0xffff) + param_1 < 0xea) &&
     (iVar3 = rtc_writes_blocked(), uVar2 = param_1, iVar3 == 0)) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      bVar1 = (&rtc_ram_copy)[uVar2];
      (&rtc_ram_copy)[uVar2] = *(undefined1 *)((uVar2 - param_1) + param_2);
      DAT_ram_03ffa060 = (uint)(byte)(&rtc_ram_copy)[uVar2] + (DAT_ram_03ffa060 - (uint)bVar1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000a6244  addi -0x14,sp,sp
ram:000a6248  st.w lp,0x10[sp]
ram:000a624c  st.w r26,0xc[sp]
ram:000a6250  st.w r27,0x8[sp]
ram:000a6254  st.w r28,0x4[sp]
ram:000a6258  st.w r29,0x0[sp]
ram:000a625c  mov r6,r29
ram:000a625e  zxh r29
ram:000a6260  mov r7,r26
ram:000a6262  mov r8,r28
ram:000a6264  zxh r28
ram:000a6266  mov 0x0,r27
ram:000a6268  mov r29,r17
ram:000a626a  mov r28,r16
ram:000a626c  mov r16,r15
ram:000a626e  add r17,r15
ram:000a6270  addi -0xe9,r15,r0
ram:000a6274  bgt 0x000a62ea
ram:000a6276  jarl 0x000a56da,lp
ram:000a627a  mov r10,r11
ram:000a627c  cmp r0,r11
ram:000a627e  bne 0x000a62ea
ram:000a6280  mov r29,r9
ram:000a6282  br 0x000a62da
ram:000a6284  LAB_ram_000a6284: mov 0x3ffa064,r13
ram:000a628a  mov r9,r14
ram:000a628c  add r13,r14
ram:000a628e  ld.bu 0x0[r14],r13
ram:000a6292  mov 0x3ffa064,r11
ram:000a6298  mov r9,r12
ram:000a629a  add r11,r12
ram:000a629c  mov r9,r10
ram:000a629e  mov r29,r17
ram:000a62a0  mov r10,r16
ram:000a62a2  sub r17,r16
ram:000a62a4  mov r16,r15
ram:000a62a6  add r26,r15
ram:000a62a8  ld.bu 0x0[r15],r14
ram:000a62ac  st.b r14,0x0[r12]
ram:000a62b0  movhi 0x400,r0,r11
ram:000a62b4  ld.w -0x5fa0[r11],r11
ram:000a62b8  mov r11,r12
ram:000a62ba  sub r13,r12
ram:000a62bc  mov 0x3ffa064,r17
ram:000a62c2  mov r9,r10
ram:000a62c4  add r17,r10
ram:000a62c6  ld.bu 0x0[r10],r16
ram:000a62ca  mov r16,r15
ram:000a62cc  add r12,r15
ram:000a62ce  movhi 0x400,r0,r1
ram:000a62d2  st.w r15,-0x5fa0[r1]
ram:000a62d6  add 0x1,r9
ram:000a62d8  zxh r9
ram:000a62da  LAB_ram_000a62da: mov r9,r14
ram:000a62dc  mov r29,r13
ram:000a62de  mov r28,r12
ram:000a62e0  mov r12,r11
ram:000a62e2  add r13,r11
ram:000a62e4  cmp r11,r14
ram:000a62e6  blt 0x000a6284
ram:000a62e8  mov 0x1,r27
ram:000a62ea  LAB_ram_000a62ea: mov r27,r10
ram:000a62ec  mov r10,r11
ram:000a62ee  zxb r11
ram:000a62f0  mov r11,r10
ram:000a62f2  ld.w 0x10[sp],lp
ram:000a62f6  ld.w 0x0[sp],r29
ram:000a62fa  ld.w 0x4[sp],r28
ram:000a62fe  ld.w 0x8[sp],r27
ram:000a6302  ld.w 0xc[sp],r26
ram:000a6306  addi 0x14,sp,sp
ram:000a630a  jmp [lp]
*/

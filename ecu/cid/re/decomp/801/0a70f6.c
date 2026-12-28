// rtc_ram_write @ ram:000a70f6  (200 bytes)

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
ram:000a70f6  addi -0x14,sp,sp
ram:000a70fa  st.w lp,0x10[sp]
ram:000a70fe  st.w r26,0xc[sp]
ram:000a7102  st.w r27,0x8[sp]
ram:000a7106  st.w r28,0x4[sp]
ram:000a710a  st.w r29,0x0[sp]
ram:000a710e  mov r6,r29
ram:000a7110  zxh r29
ram:000a7112  mov r7,r26
ram:000a7114  mov r8,r28
ram:000a7116  zxh r28
ram:000a7118  mov 0x0,r27
ram:000a711a  mov r29,r17
ram:000a711c  mov r28,r16
ram:000a711e  mov r16,r15
ram:000a7120  add r17,r15
ram:000a7122  addi -0xe9,r15,r0
ram:000a7126  bgt 0x000a719c
ram:000a7128  jarl 0x000a658c,lp
ram:000a712c  mov r10,r11
ram:000a712e  cmp r0,r11
ram:000a7130  bne 0x000a719c
ram:000a7132  mov r29,r9
ram:000a7134  br 0x000a718c
ram:000a7136  LAB_ram_000a7136: mov 0x3ffa064,r13
ram:000a713c  mov r9,r14
ram:000a713e  add r13,r14
ram:000a7140  ld.bu 0x0[r14],r13
ram:000a7144  mov 0x3ffa064,r11
ram:000a714a  mov r9,r12
ram:000a714c  add r11,r12
ram:000a714e  mov r9,r10
ram:000a7150  mov r29,r17
ram:000a7152  mov r10,r16
ram:000a7154  sub r17,r16
ram:000a7156  mov r16,r15
ram:000a7158  add r26,r15
ram:000a715a  ld.bu 0x0[r15],r14
ram:000a715e  st.b r14,0x0[r12]
ram:000a7162  movhi 0x400,r0,r11
ram:000a7166  ld.w -0x5fa0[r11],r11
ram:000a716a  mov r11,r12
ram:000a716c  sub r13,r12
ram:000a716e  mov 0x3ffa064,r17
ram:000a7174  mov r9,r10
ram:000a7176  add r17,r10
ram:000a7178  ld.bu 0x0[r10],r16
ram:000a717c  mov r16,r15
ram:000a717e  add r12,r15
ram:000a7180  movhi 0x400,r0,r1
ram:000a7184  st.w r15,-0x5fa0[r1]
ram:000a7188  add 0x1,r9
ram:000a718a  zxh r9
ram:000a718c  LAB_ram_000a718c: mov r9,r14
ram:000a718e  mov r29,r13
ram:000a7190  mov r28,r12
ram:000a7192  mov r12,r11
ram:000a7194  add r13,r11
ram:000a7196  cmp r11,r14
ram:000a7198  blt 0x000a7136
ram:000a719a  mov 0x1,r27
ram:000a719c  LAB_ram_000a719c: mov r27,r10
ram:000a719e  mov r10,r11
ram:000a71a0  zxb r11
ram:000a71a2  mov r11,r10
ram:000a71a4  ld.w 0x10[sp],lp
ram:000a71a8  ld.w 0x0[sp],r29
ram:000a71ac  ld.w 0x4[sp],r28
ram:000a71b0  ld.w 0x8[sp],r27
ram:000a71b4  ld.w 0xc[sp],r26
ram:000a71b8  addi 0x14,sp,sp
ram:000a71bc  jmp [lp]
*/

// FUN_ram_0006ff32 @ ram:0006ff32  (316 bytes)

void FUN_ram_0006ff32(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010022dc)[DAT_ram_01002308] != 0) {
    FUN_ram_0006eaca((&DAT_ram_010022dc)[DAT_ram_01002308]);
    (&DAT_ram_010022dc)[DAT_ram_01002308] = 0;
    *(undefined4 *)(&DAT_ram_010022f4 + (uint)DAT_ram_01002308 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010022dc)[uVar1] != 0) {
      DAT_ram_01002308 = (byte)uVar1;
      DAT_ram_01002320 = *(undefined4 *)(&DAT_ram_010022dc)[uVar1];
      DAT_ram_01002324 = *(undefined2 *)((&DAT_ram_010022dc)[uVar1] + 4);
      DAT_ram_0100231c = *(undefined2 *)((&DAT_ram_010022dc)[uVar1] + 4);
      FUN_ram_00022a5e(&DAT_ram_01071d94,&DAT_ram_0100231c);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006ff32  add -0x4,sp
ram:0006ff34  st.w lp,0x0[sp]
ram:0006ff38  movhi 0x100,r0,r15
ram:0006ff3c  ld.bu 0x2308[r15],r15
ram:0006ff40  mov r15,r16
ram:0006ff42  shl 0x2,r16
ram:0006ff44  mov r16,r17
ram:0006ff46  mov 0x10022dc,r13
ram:0006ff4c  mov r17,r14
ram:0006ff4e  add r13,r14
ram:0006ff50  ld.w 0x0[r14],r12
ram:0006ff54  cmp r0,r12
ram:0006ff56  be 0x0006ffb0
ram:0006ff58  movhi 0x100,r0,r17
ram:0006ff5c  ld.bu 0x2308[r17],r17
ram:0006ff60  mov r17,r10
ram:0006ff62  shl 0x2,r10
ram:0006ff64  mov r10,r11
ram:0006ff66  mov 0x10022dc,r15
ram:0006ff6c  mov r11,r16
ram:0006ff6e  add r15,r16
ram:0006ff70  ld.w 0x0[r16],r6
ram:0006ff74  jarl 0x0006eaca,lp
ram:0006ff78  movhi 0x100,r0,r12
ram:0006ff7c  ld.bu 0x2308[r12],r12
ram:0006ff80  mov r12,r13
ram:0006ff82  shl 0x2,r13
ram:0006ff84  mov r13,r14
ram:0006ff86  mov 0x10022dc,r10
ram:0006ff8c  mov r14,r11
ram:0006ff8e  add r10,r11
ram:0006ff90  st.w r0,0x0[r11]
ram:0006ff94  movhi 0x100,r0,r15
ram:0006ff98  ld.bu 0x2308[r15],r15
ram:0006ff9c  mov r15,r16
ram:0006ff9e  shl 0x2,r16
ram:0006ffa0  mov r16,r17
ram:0006ffa2  mov 0x10022f4,r13
ram:0006ffa8  mov r17,r14
ram:0006ffaa  add r13,r14
ram:0006ffac  st.w r0,0x0[r14]
ram:0006ffb0  LAB_ram_0006ffb0: mov 0x0,r13
ram:0006ffb2  LAB_ram_0006ffb2: mov r13,r11
ram:0006ffb4  shl 0x2,r11
ram:0006ffb6  mov r11,r12
ram:0006ffb8  mov 0x10022dc,r17
ram:0006ffbe  mov r12,r10
ram:0006ffc0  add r17,r10
ram:0006ffc2  ld.w 0x0[r10],r16
ram:0006ffc6  cmp r0,r16
ram:0006ffc8  be 0x0007005c
ram:0006ffca  movhi 0x100,r0,r1
ram:0006ffce  st.b r13,0x2308[r1]
ram:0006ffd2  movhi 0x100,r0,r13
ram:0006ffd6  ld.bu 0x2308[r13],r13
ram:0006ffda  mov r13,r14
ram:0006ffdc  shl 0x2,r14
ram:0006ffde  mov r14,r15
ram:0006ffe0  mov 0x10022dc,r11
ram:0006ffe6  mov r15,r12
ram:0006ffe8  add r11,r12
ram:0006ffea  ld.w 0x0[r12],r10
ram:0006ffee  ld.w 0x0[r10],r17
ram:0006fff2  movhi 0x100,r0,r1
ram:0006fff6  st.w r17,0x2320[r1]
ram:0006fffa  movhi 0x100,r0,r14
ram:0006fffe  ld.bu 0x2308[r14],r14
ram:00070002  mov r14,r15
ram:00070004  shl 0x2,r15
ram:00070006  mov r15,r16
ram:00070008  mov 0x10022dc,r12
ram:0007000e  mov r16,r13
ram:00070010  add r12,r13
ram:00070012  ld.w 0x0[r13],r11
ram:00070016  ld.hu 0x4[r11],r10
ram:0007001a  movhi 0x100,r0,r1
ram:0007001e  st.h r10,0x2324[r1]
ram:00070022  movhi 0x100,r0,r15
ram:00070026  ld.bu 0x2308[r15],r15
ram:0007002a  mov r15,r16
ram:0007002c  shl 0x2,r16
ram:0007002e  mov r16,r17
ram:00070030  mov 0x10022dc,r13
ram:00070036  mov r17,r14
ram:00070038  add r13,r14
ram:0007003a  ld.w 0x0[r14],r12
ram:0007003e  ld.hu 0x4[r12],r11
ram:00070042  movhi 0x100,r0,r1
ram:00070046  st.h r11,0x231c[r1]
ram:0007004a  mov 0x1071d94,r6
ram:00070050  mov 0x100231c,r7
ram:00070056  jarl 0x00022a5e,lp
ram:0007005a  br 0x00070066
ram:0007005c  LAB_ram_0007005c: add 0x1,r13
ram:0007005e  zxb r13
ram:00070060  mov r13,r10
ram:00070062  cmp 0x2,r10
ram:00070064  bc 0x0006ffb2
ram:00070066  LAB_ram_00070066: ld.w 0x0[sp],lp
ram:0007006a  add 0x4,sp
ram:0007006c  jmp [lp]
*/

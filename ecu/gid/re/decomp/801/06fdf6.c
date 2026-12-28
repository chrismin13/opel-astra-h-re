// FUN_ram_0006fdf6 @ ram:0006fdf6  (316 bytes)

void FUN_ram_0006fdf6(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010022d4)[DAT_ram_01002307] != 0) {
    FUN_ram_0006eaca((&DAT_ram_010022d4)[DAT_ram_01002307]);
    (&DAT_ram_010022d4)[DAT_ram_01002307] = 0;
    *(undefined4 *)(&DAT_ram_010022ec + (uint)DAT_ram_01002307 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010022d4)[uVar1] != 0) {
      DAT_ram_01002307 = (byte)uVar1;
      DAT_ram_01002310 = *(undefined4 *)(&DAT_ram_010022d4)[uVar1];
      DAT_ram_01002314 = *(undefined2 *)((&DAT_ram_010022d4)[uVar1] + 4);
      DAT_ram_0100230c = *(undefined2 *)((&DAT_ram_010022d4)[uVar1] + 4);
      FUN_ram_00022a5e(&DAT_ram_01071d58,&DAT_ram_0100230c);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006fdf6  add -0x4,sp
ram:0006fdf8  st.w lp,0x0[sp]
ram:0006fdfc  movhi 0x100,r0,r15
ram:0006fe00  ld.bu 0x2307[r15],r15
ram:0006fe04  mov r15,r16
ram:0006fe06  shl 0x2,r16
ram:0006fe08  mov r16,r17
ram:0006fe0a  mov 0x10022d4,r13
ram:0006fe10  mov r17,r14
ram:0006fe12  add r13,r14
ram:0006fe14  ld.w 0x0[r14],r12
ram:0006fe18  cmp r0,r12
ram:0006fe1a  be 0x0006fe74
ram:0006fe1c  movhi 0x100,r0,r17
ram:0006fe20  ld.bu 0x2307[r17],r17
ram:0006fe24  mov r17,r10
ram:0006fe26  shl 0x2,r10
ram:0006fe28  mov r10,r11
ram:0006fe2a  mov 0x10022d4,r15
ram:0006fe30  mov r11,r16
ram:0006fe32  add r15,r16
ram:0006fe34  ld.w 0x0[r16],r6
ram:0006fe38  jarl 0x0006eaca,lp
ram:0006fe3c  movhi 0x100,r0,r12
ram:0006fe40  ld.bu 0x2307[r12],r12
ram:0006fe44  mov r12,r13
ram:0006fe46  shl 0x2,r13
ram:0006fe48  mov r13,r14
ram:0006fe4a  mov 0x10022d4,r10
ram:0006fe50  mov r14,r11
ram:0006fe52  add r10,r11
ram:0006fe54  st.w r0,0x0[r11]
ram:0006fe58  movhi 0x100,r0,r15
ram:0006fe5c  ld.bu 0x2307[r15],r15
ram:0006fe60  mov r15,r16
ram:0006fe62  shl 0x2,r16
ram:0006fe64  mov r16,r17
ram:0006fe66  mov 0x10022ec,r13
ram:0006fe6c  mov r17,r14
ram:0006fe6e  add r13,r14
ram:0006fe70  st.w r0,0x0[r14]
ram:0006fe74  LAB_ram_0006fe74: mov 0x0,r13
ram:0006fe76  LAB_ram_0006fe76: mov r13,r11
ram:0006fe78  shl 0x2,r11
ram:0006fe7a  mov r11,r12
ram:0006fe7c  mov 0x10022d4,r17
ram:0006fe82  mov r12,r10
ram:0006fe84  add r17,r10
ram:0006fe86  ld.w 0x0[r10],r16
ram:0006fe8a  cmp r0,r16
ram:0006fe8c  be 0x0006ff20
ram:0006fe8e  movhi 0x100,r0,r1
ram:0006fe92  st.b r13,0x2307[r1]
ram:0006fe96  movhi 0x100,r0,r13
ram:0006fe9a  ld.bu 0x2307[r13],r13
ram:0006fe9e  mov r13,r14
ram:0006fea0  shl 0x2,r14
ram:0006fea2  mov r14,r15
ram:0006fea4  mov 0x10022d4,r11
ram:0006feaa  mov r15,r12
ram:0006feac  add r11,r12
ram:0006feae  ld.w 0x0[r12],r10
ram:0006feb2  ld.w 0x0[r10],r17
ram:0006feb6  movhi 0x100,r0,r1
ram:0006feba  st.w r17,0x2310[r1]
ram:0006febe  movhi 0x100,r0,r14
ram:0006fec2  ld.bu 0x2307[r14],r14
ram:0006fec6  mov r14,r15
ram:0006fec8  shl 0x2,r15
ram:0006feca  mov r15,r16
ram:0006fecc  mov 0x10022d4,r12
ram:0006fed2  mov r16,r13
ram:0006fed4  add r12,r13
ram:0006fed6  ld.w 0x0[r13],r11
ram:0006feda  ld.hu 0x4[r11],r10
ram:0006fede  movhi 0x100,r0,r1
ram:0006fee2  st.h r10,0x2314[r1]
ram:0006fee6  movhi 0x100,r0,r15
ram:0006feea  ld.bu 0x2307[r15],r15
ram:0006feee  mov r15,r16
ram:0006fef0  shl 0x2,r16
ram:0006fef2  mov r16,r17
ram:0006fef4  mov 0x10022d4,r13
ram:0006fefa  mov r17,r14
ram:0006fefc  add r13,r14
ram:0006fefe  ld.w 0x0[r14],r12
ram:0006ff02  ld.hu 0x4[r12],r11
ram:0006ff06  movhi 0x100,r0,r1
ram:0006ff0a  st.h r11,0x230c[r1]
ram:0006ff0e  mov 0x1071d58,r6
ram:0006ff14  mov 0x100230c,r7
ram:0006ff1a  jarl 0x00022a5e,lp
ram:0006ff1e  br 0x0006ff2a
ram:0006ff20  LAB_ram_0006ff20: add 0x1,r13
ram:0006ff22  zxb r13
ram:0006ff24  mov r13,r10
ram:0006ff26  cmp 0x2,r10
ram:0006ff28  bc 0x0006fe76
ram:0006ff2a  LAB_ram_0006ff2a: ld.w 0x0[sp],lp
ram:0006ff2e  add 0x4,sp
ram:0006ff30  jmp [lp]
*/

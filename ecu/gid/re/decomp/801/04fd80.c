// FUN_ram_0004fd80 @ ram:0004fd80  (122 bytes)

int FUN_ram_0004fd80(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x1344), param_1 != 0)) {
    FUN_ram_0005ada2(param_1);
    FUN_ram_00058654(param_1 + 400);
    FUN_ram_000b5dd8(param_1 + 0x844,7,400,FUN_ram_0005a4ba);
    *(undefined1 *)(param_1 + 0x133a) = 6;
    *(undefined1 *)(param_1 + 0x133b) = 0;
    uVar1 = 0;
    do {
      *(undefined1 *)(uVar1 + param_1 + 0x133c) = 0;
      *(undefined1 *)(uVar1 + param_1 + 0x1334) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
    *(undefined1 *)(param_1 + 0x1343) = 0;
    *(undefined1 *)(param_1 + 0x1342) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004fd80  add -0x8,sp
ram:0004fd82  st.w lp,0x4[sp]
ram:0004fd86  st.w r29,0x0[sp]
ram:0004fd8a  mov r6,r29
ram:0004fd8c  cmp r0,r29
ram:0004fd8e  bne 0x0004fd9e
ram:0004fd90  movea 0x1344,r0,r6
ram:0004fd94  jarl 0x000b6166,lp
ram:0004fd98  mov r10,r29
ram:0004fd9a  cmp r0,r29
ram:0004fd9c  be 0x0004fdec
ram:0004fd9e  LAB_ram_0004fd9e: mov r29,r6
ram:0004fda0  jarl 0x0005ada2,lp
ram:0004fda4  movea 0x190,r29,r6
ram:0004fda8  jarl 0x00058654,lp
ram:0004fdac  movea 0x844,r29,r6
ram:0004fdb0  mov 0x5a4ba,r9
ram:0004fdb6  mov 0x7,r7
ram:0004fdb8  movea 0x190,r0,r8
ram:0004fdbc  jarl 0x000b5dd8,lp
ram:0004fdc0  mov 0x6,r17
ram:0004fdc2  st.b r17,0x133a[r29]
ram:0004fdc6  st.b r0,0x133b[r29]
ram:0004fdca  mov 0x0,r10
ram:0004fdcc  LAB_ram_0004fdcc: mov r10,r16
ram:0004fdce  add r29,r16
ram:0004fdd0  st.b r0,0x133c[r16]
ram:0004fdd4  mov r10,r14
ram:0004fdd6  add r29,r14
ram:0004fdd8  st.b r0,0x1334[r14]
ram:0004fddc  add 0x1,r10
ram:0004fdde  zxb r10
ram:0004fde0  cmp 0x6,r10
ram:0004fde2  bc 0x0004fdcc
ram:0004fde4  st.b r0,0x1343[r29]
ram:0004fde8  st.b r0,0x1342[r29]
ram:0004fdec  LAB_ram_0004fdec: mov r29,r10
ram:0004fdee  ld.w 0x0[sp],r29
ram:0004fdf2  ld.w 0x4[sp],lp
ram:0004fdf6  add 0x8,sp
ram:0004fdf8  jmp [lp]
*/

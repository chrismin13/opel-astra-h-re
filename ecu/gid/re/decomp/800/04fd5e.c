// FUN_ram_0004fd5e @ ram:0004fd5e  (122 bytes)

int FUN_ram_0004fd5e(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x1344), param_1 != 0)) {
    FUN_ram_0005ad68(param_1);
    FUN_ram_0005861a(param_1 + 400);
    FUN_ram_000b4f18(param_1 + 0x844,7,400,FUN_ram_0005a480);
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
ram:0004fd5e  add -0x8,sp
ram:0004fd60  st.w lp,0x4[sp]
ram:0004fd64  st.w r29,0x0[sp]
ram:0004fd68  mov r6,r29
ram:0004fd6a  cmp r0,r29
ram:0004fd6c  bne 0x0004fd7c
ram:0004fd6e  movea 0x1344,r0,r6
ram:0004fd72  jarl 0x000b52a6,lp
ram:0004fd76  mov r10,r29
ram:0004fd78  cmp r0,r29
ram:0004fd7a  be 0x0004fdca
ram:0004fd7c  LAB_ram_0004fd7c: mov r29,r6
ram:0004fd7e  jarl 0x0005ad68,lp
ram:0004fd82  movea 0x190,r29,r6
ram:0004fd86  jarl 0x0005861a,lp
ram:0004fd8a  movea 0x844,r29,r6
ram:0004fd8e  mov 0x5a480,r9
ram:0004fd94  mov 0x7,r7
ram:0004fd96  movea 0x190,r0,r8
ram:0004fd9a  jarl 0x000b4f18,lp
ram:0004fd9e  mov 0x6,r17
ram:0004fda0  st.b r17,0x133a[r29]
ram:0004fda4  st.b r0,0x133b[r29]
ram:0004fda8  mov 0x0,r10
ram:0004fdaa  LAB_ram_0004fdaa: mov r10,r16
ram:0004fdac  add r29,r16
ram:0004fdae  st.b r0,0x133c[r16]
ram:0004fdb2  mov r10,r14
ram:0004fdb4  add r29,r14
ram:0004fdb6  st.b r0,0x1334[r14]
ram:0004fdba  add 0x1,r10
ram:0004fdbc  zxb r10
ram:0004fdbe  cmp 0x6,r10
ram:0004fdc0  bc 0x0004fdaa
ram:0004fdc2  st.b r0,0x1343[r29]
ram:0004fdc6  st.b r0,0x1342[r29]
ram:0004fdca  LAB_ram_0004fdca: mov r29,r10
ram:0004fdcc  ld.w 0x0[sp],r29
ram:0004fdd0  ld.w 0x4[sp],lp
ram:0004fdd4  add 0x8,sp
ram:0004fdd6  jmp [lp]
*/

// FUN_ram_00050048 @ ram:00050048  (88 bytes)

int FUN_ram_00050048(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x7f8), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,10,0xcc,FUN_ram_00050016);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xcc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 200) = 0;
    } while (uVar2 < 10);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050048  add -0x8,sp
ram:0005004a  st.w lp,0x4[sp]
ram:0005004e  st.w r29,0x0[sp]
ram:00050052  mov r6,r29
ram:00050054  cmp r0,r29
ram:00050056  bne 0x00050066
ram:00050058  movea 0x7f8,r0,r6
ram:0005005c  jarl 0x000b6166,lp
ram:00050060  mov r10,r29
ram:00050062  cmp r0,r29
ram:00050064  be 0x00050092
ram:00050066  LAB_ram_00050066: mov r29,r6
ram:00050068  mov 0x50016,r9
ram:0005006e  mov 0xa,r7
ram:00050070  movea 0xcc,r0,r8
ram:00050074  jarl 0x000b5dd8,lp
ram:00050078  jarl 0x00008a18,lp
ram:0005007c  mov 0x0,r10
ram:0005007e  LAB_ram_0005007e: mov r10,r17
ram:00050080  mul 0xcc,r17,r0
ram:00050084  add 0x1,r10
ram:00050086  zxh r10
ram:00050088  add r29,r17
ram:0005008a  st.b r0,0xc8[r17]
ram:0005008e  cmp 0xa,r10
ram:00050090  bc 0x0005007e
ram:00050092  LAB_ram_00050092: mov r29,r10
ram:00050094  ld.w 0x0[sp],r29
ram:00050098  ld.w 0x4[sp],lp
ram:0005009c  add 0x8,sp
ram:0005009e  jmp [lp]
*/

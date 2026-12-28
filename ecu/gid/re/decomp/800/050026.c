// FUN_ram_00050026 @ ram:00050026  (88 bytes)

int FUN_ram_00050026(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x7f8), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,10,0xcc,FUN_ram_0004fff4);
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
ram:00050026  add -0x8,sp
ram:00050028  st.w lp,0x4[sp]
ram:0005002c  st.w r29,0x0[sp]
ram:00050030  mov r6,r29
ram:00050032  cmp r0,r29
ram:00050034  bne 0x00050044
ram:00050036  movea 0x7f8,r0,r6
ram:0005003a  jarl 0x000b52a6,lp
ram:0005003e  mov r10,r29
ram:00050040  cmp r0,r29
ram:00050042  be 0x00050070
ram:00050044  LAB_ram_00050044: mov r29,r6
ram:00050046  mov 0x4fff4,r9
ram:0005004c  mov 0xa,r7
ram:0005004e  movea 0xcc,r0,r8
ram:00050052  jarl 0x000b4f18,lp
ram:00050056  jarl 0x00008a18,lp
ram:0005005a  mov 0x0,r10
ram:0005005c  LAB_ram_0005005c: mov r10,r17
ram:0005005e  mul 0xcc,r17,r0
ram:00050062  add 0x1,r10
ram:00050064  zxh r10
ram:00050066  add r29,r17
ram:00050068  st.b r0,0xc8[r17]
ram:0005006c  cmp 0xa,r10
ram:0005006e  bc 0x0005005c
ram:00050070  LAB_ram_00050070: mov r29,r10
ram:00050072  ld.w 0x0[sp],r29
ram:00050076  ld.w 0x4[sp],lp
ram:0005007a  add 0x8,sp
ram:0005007c  jmp [lp]
*/

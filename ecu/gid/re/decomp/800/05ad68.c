// FUN_ram_0005ad68 @ ram:0005ad68  (82 bytes)

int FUN_ram_0005ad68(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(400), param_1 != 0)) {
    FUN_ram_0004f05e(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf5b4;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005ad68  add -0x8,sp
ram:0005ad6a  st.w lp,0x4[sp]
ram:0005ad6e  st.w r29,0x0[sp]
ram:0005ad72  mov r6,r29
ram:0005ad74  cmp r0,r29
ram:0005ad76  bne 0x0005ad86
ram:0005ad78  movea 0x190,r0,r6
ram:0005ad7c  jarl 0x000b52a6,lp
ram:0005ad80  mov r10,r29
ram:0005ad82  cmp r0,r29
ram:0005ad84  be 0x0005adac
ram:0005ad86  LAB_ram_0005ad86: mov r29,r6
ram:0005ad88  jarl 0x0004f05e,lp
ram:0005ad8c  mov 0xcf5b4,r17
ram:0005ad92  st.w r17,0x2c[r29]
ram:0005ad96  st.w r0,0x184[r29]
ram:0005ad9a  st.b r0,0x188[r29]
ram:0005ad9e  st.w r0,0x18c[r29]
ram:0005ada2  mov 0x1,r16
ram:0005ada4  st.b r16,0x180[r29]
ram:0005ada8  st.b r16,0x181[r29]
ram:0005adac  LAB_ram_0005adac: mov r29,r10
ram:0005adae  ld.w 0x0[sp],r29
ram:0005adb2  ld.w 0x4[sp],lp
ram:0005adb6  add 0x8,sp
ram:0005adb8  jmp [lp]
*/

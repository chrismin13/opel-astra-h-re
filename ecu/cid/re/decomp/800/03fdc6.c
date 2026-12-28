// did_9A @ ram:0003fdc6  (48 bytes)

/* DID: 2 bytes at 85B4 */

undefined4 did_9A(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085b4;
    param_2[1] = DAT_ram_000085b5;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fdc6  zxb r9
ram:0003fdc8  mov r9,r17
ram:0003fdca  cmp r0,r17
ram:0003fdcc  be 0x0003fdd4
ram:0003fdce  movea 0x31,r0,r11
ram:0003fdd2  br 0x0003fdf2
ram:0003fdd4  LAB_ram_0003fdd4: movhi 0x1,r0,r16
ram:0003fdd8  ld.bu -0x7a4c[r16],r16
ram:0003fddc  st.b r16,0x0[r7]
ram:0003fde0  addi 0x1,r7,r15
ram:0003fde4  movhi 0x1,r0,r14
ram:0003fde8  ld.bu -0x7a4b[r14],r14
ram:0003fdec  st.b r14,0x0[r15]
ram:0003fdf0  mov 0x0,r11
ram:0003fdf2  LAB_ram_0003fdf2: mov r11,r10
ram:0003fdf4  jmp [lp]
*/

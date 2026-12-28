// did_9A @ ram:0003fe42  (48 bytes)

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
ram:0003fe42  zxb r9
ram:0003fe44  mov r9,r17
ram:0003fe46  cmp r0,r17
ram:0003fe48  be 0x0003fe50
ram:0003fe4a  movea 0x31,r0,r11
ram:0003fe4e  br 0x0003fe6e
ram:0003fe50  LAB_ram_0003fe50: movhi 0x1,r0,r16
ram:0003fe54  ld.bu -0x7a4c[r16],r16
ram:0003fe58  st.b r16,0x0[r7]
ram:0003fe5c  addi 0x1,r7,r15
ram:0003fe60  movhi 0x1,r0,r14
ram:0003fe64  ld.bu -0x7a4b[r14],r14
ram:0003fe68  st.b r14,0x0[r15]
ram:0003fe6c  mov 0x0,r11
ram:0003fe6e  LAB_ram_0003fe6e: mov r11,r10
ram:0003fe70  jmp [lp]
*/

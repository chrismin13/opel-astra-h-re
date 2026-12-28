// did_77_checksums @ ram:0003fb40  (98 bytes)

/* DID 77: 4 bytes at 85C0 */

undefined4 did_77_checksums(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000085c0;
    param_2[1] = DAT_ram_000085c1;
    param_2[2] = DAT_ram_000085c2;
    param_2[3] = DAT_ram_000085c3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0003fb40  zxb r9
ram:0003fb42  mov r9,r17
ram:0003fb44  cmp r0,r17
ram:0003fb46  be 0x0003fb4e
ram:0003fb48  movea 0x31,r0,r11
ram:0003fb4c  br 0x0003fb9e
ram:0003fb4e  LAB_ram_0003fb4e: movhi 0x1,r0,r16
ram:0003fb52  ld.bu -0x7a40[r16],r16
ram:0003fb56  st.b r16,0x0[r7]
ram:0003fb5a  addi 0x1,r7,r15
ram:0003fb5e  mov 0x85c0,r13
ram:0003fb64  addi 0x1,r13,r14
ram:0003fb68  ld.bu 0x0[r14],r12
ram:0003fb6c  st.b r12,0x0[r15]
ram:0003fb70  addi 0x2,r7,r11
ram:0003fb74  mov 0x85c0,r17
ram:0003fb7a  addi 0x2,r17,r10
ram:0003fb7e  ld.bu 0x0[r10],r16
ram:0003fb82  st.b r16,0x0[r11]
ram:0003fb86  addi 0x3,r7,r15
ram:0003fb8a  mov 0x85c0,r13
ram:0003fb90  addi 0x3,r13,r14
ram:0003fb94  ld.bu 0x0[r14],r12
ram:0003fb98  st.b r12,0x0[r15]
ram:0003fb9c  mov 0x0,r11
ram:0003fb9e  LAB_ram_0003fb9e: mov r11,r10
ram:0003fba0  jmp [lp]
*/

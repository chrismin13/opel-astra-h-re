// FUN_ram_00042258 @ ram:00042258  (98 bytes)

undefined4 FUN_ram_00042258(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:00042258  zxb r9
ram:0004225a  mov r9,r17
ram:0004225c  cmp r0,r17
ram:0004225e  be 0x00042266
ram:00042260  movea 0x31,r0,r11
ram:00042264  br 0x000422b6
ram:00042266  LAB_ram_00042266: movhi 0x1,r0,r16
ram:0004226a  ld.bu -0x7a40[r16],r16
ram:0004226e  st.b r16,0x0[r7]
ram:00042272  addi 0x1,r7,r15
ram:00042276  mov 0x85c0,r13
ram:0004227c  addi 0x1,r13,r14
ram:00042280  ld.bu 0x0[r14],r12
ram:00042284  st.b r12,0x0[r15]
ram:00042288  addi 0x2,r7,r11
ram:0004228c  mov 0x85c0,r17
ram:00042292  addi 0x2,r17,r10
ram:00042296  ld.bu 0x0[r10],r16
ram:0004229a  st.b r16,0x0[r11]
ram:0004229e  addi 0x3,r7,r15
ram:000422a2  mov 0x85c0,r13
ram:000422a8  addi 0x3,r13,r14
ram:000422ac  ld.bu 0x0[r14],r12
ram:000422b0  st.b r12,0x0[r15]
ram:000422b4  mov 0x0,r11
ram:000422b6  LAB_ram_000422b6: mov r11,r10
ram:000422b8  jmp [lp]
*/

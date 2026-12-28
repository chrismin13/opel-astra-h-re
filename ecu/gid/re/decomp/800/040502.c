// FUN_ram_00040502 @ ram:00040502  (98 bytes)

undefined4 FUN_ram_00040502(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:00040502  zxb r9
ram:00040504  mov r9,r17
ram:00040506  cmp r0,r17
ram:00040508  be 0x00040510
ram:0004050a  movea 0x31,r0,r11
ram:0004050e  br 0x00040560
ram:00040510  LAB_ram_00040510: movhi 0x1,r0,r16
ram:00040514  ld.bu -0x7a40[r16],r16
ram:00040518  st.b r16,0x0[r7]
ram:0004051c  addi 0x1,r7,r15
ram:00040520  mov 0x85c0,r13
ram:00040526  addi 0x1,r13,r14
ram:0004052a  ld.bu 0x0[r14],r12
ram:0004052e  st.b r12,0x0[r15]
ram:00040532  addi 0x2,r7,r11
ram:00040536  mov 0x85c0,r17
ram:0004053c  addi 0x2,r17,r10
ram:00040540  ld.bu 0x0[r10],r16
ram:00040544  st.b r16,0x0[r11]
ram:00040548  addi 0x3,r7,r15
ram:0004054c  mov 0x85c0,r13
ram:00040552  addi 0x3,r13,r14
ram:00040556  ld.bu 0x0[r14],r12
ram:0004055a  st.b r12,0x0[r15]
ram:0004055e  mov 0x0,r11
ram:00040560  LAB_ram_00040560: mov r11,r10
ram:00040562  jmp [lp]
*/

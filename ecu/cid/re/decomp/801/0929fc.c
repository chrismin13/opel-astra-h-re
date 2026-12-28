// CFuMain_OnPreSendDataExchange @ ram:000929fc  (138 bytes)

/* Fills the bytes of 0x80 and 0x81 */

undefined4 CFuMain_OnPreSendDataExchange(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0x81) {
    uVar1 = *(undefined2 *)(param_1 + 0x2324);
    local_1 = (undefined1)((ushort)uVar1 >> 8);
    **(undefined1 **)(param_2 + 0xc) = local_1;
    uStack_2 = (undefined1)uVar1;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x2320);
    uVar2 = 1;
  }
  else if (*(int *)(param_2 + 4) == 0x80) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 4;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000929fc  add -0x4,sp
ram:000929fe  mov 0x0,r10
ram:00092a00  ld.w 0x4[r7],r17
ram:00092a04  addi -0x81,r17,r0
ram:00092a08  bne 0x00092a46
ram:00092a0a  ld.hu 0x2324[r6],r16
ram:00092a0e  st.h r16,0x2[sp]
ram:00092a12  ld.w 0xc[r7],r15
ram:00092a16  movea 0x2,sp,r13
ram:00092a1a  addi 0x1,r13,r14
ram:00092a1e  ld.bu 0x0[r14],r12
ram:00092a22  st.b r12,0x0[r15]
ram:00092a26  ld.w 0xc[r7],r11
ram:00092a2a  add 0x1,r11
ram:00092a2c  ld.bu 0x2[sp],r10
ram:00092a30  st.b r10,0x0[r11]
ram:00092a34  ld.w 0xc[r7],r17
ram:00092a38  add 0x2,r17
ram:00092a3a  ld.bu 0x2320[r6],r16
ram:00092a3e  st.b r16,0x0[r17]
ram:00092a42  mov 0x1,r10
ram:00092a44  br 0x00092a7a
ram:00092a46  LAB_ram_00092a46: ld.w 0x4[r7],r15
ram:00092a4a  addi -0x80,r15,r0
ram:00092a4e  bne 0x00092a7a
ram:00092a50  mov 0x4,r14
ram:00092a52  st.h r14,0x2[sp]
ram:00092a56  ld.w 0xc[r7],r13
ram:00092a5a  movea 0x2,sp,r11
ram:00092a5e  addi 0x1,r11,r12
ram:00092a62  ld.bu 0x0[r12],r10
ram:00092a66  st.b r10,0x0[r13]
ram:00092a6a  ld.w 0xc[r7],r17
ram:00092a6e  add 0x1,r17
ram:00092a70  ld.bu 0x2[sp],r16
ram:00092a74  st.b r16,0x0[r17]
ram:00092a78  mov 0x1,r10
ram:00092a7a  LAB_ram_00092a7a: mov r10,r15
ram:00092a7c  mov r15,r11
ram:00092a7e  zxb r11
ram:00092a80  mov r11,r10
ram:00092a82  add 0x4,sp
ram:00092a84  jmp [lp]
*/

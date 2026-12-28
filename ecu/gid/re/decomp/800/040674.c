// FUN_ram_00040674 @ ram:00040674  (80 bytes)

undefined4 FUN_ram_00040674(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000abd0e(param_2,s_DELPH04_ram_00008590,7);
    *(undefined1 *)(param_2 + 7) = 0x30;
    *(undefined1 *)(param_2 + 8) = 0x30;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00040674  add -0x8,sp
ram:00040676  st.w lp,0x4[sp]
ram:0004067a  st.w r29,0x0[sp]
ram:0004067e  mov r7,r29
ram:00040680  zxb r9
ram:00040682  mov r9,r17
ram:00040684  cmp r0,r17
ram:00040686  be 0x0004068e
ram:00040688  movea 0x31,r0,r11
ram:0004068c  br 0x000406b6
ram:0004068e  LAB_ram_0004068e: mov r29,r6
ram:00040690  mov 0x8590,r7
ram:00040696  mov 0x7,r8
ram:00040698  jarl 0x000abd0e,lp
ram:0004069c  addi 0x7,r29,r16
ram:000406a0  movea 0x30,r0,r15
ram:000406a4  st.b r15,0x0[r16]
ram:000406a8  addi 0x8,r29,r14
ram:000406ac  movea 0x30,r0,r13
ram:000406b0  st.b r13,0x0[r14]
ram:000406b4  mov 0x0,r11
ram:000406b6  LAB_ram_000406b6: mov r11,r10
ram:000406b8  ld.w 0x4[sp],lp
ram:000406bc  ld.w 0x0[sp],r29
ram:000406c0  add 0x8,sp
ram:000406c2  jmp [lp]
*/

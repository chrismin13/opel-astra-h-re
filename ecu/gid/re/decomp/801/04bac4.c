// FUN_ram_0004bac4 @ ram:0004bac4  (96 bytes)

undefined4 FUN_ram_0004bac4(int param_1,char *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  if ((((*(short *)(param_2 + 0x18) == *(short *)(param_1 + 0x18)) || (*param_2 == '\0')) &&
      (param_2[2] == '\0')) && (param_2[3] == *(char *)(param_1 + 3))) {
    *(short *)(param_2 + 0x18) = *(short *)(param_1 + 0x18);
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_ram_0004b854(*(undefined2 *)(param_2 + 0x18),param_2[3]);
    uVar2 = FUN_ram_0005eeda(&DAT_ram_01028ae4,uVar1);
    FUN_ram_000b73ee(uVar2);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0004bac4  add -0x4,sp
ram:0004bac6  st.w lp,0x0[sp]
ram:0004baca  ld.hu 0x18[r7],r17
ram:0004bace  ld.hu 0x18[r6],r10
ram:0004bad2  cmp r10,r17
ram:0004bad4  be 0x0004bade
ram:0004bad6  ld.bu 0x0[r7],r15
ram:0004bada  cmp r0,r15
ram:0004badc  bne 0x0004baf2
ram:0004bade  LAB_ram_0004bade: ld.bu 0x2[r7],r14
ram:0004bae2  cmp r0,r14
ram:0004bae4  bne 0x0004baf2
ram:0004bae6  ld.bu 0x3[r6],r12
ram:0004baea  ld.bu 0x3[r7],r13
ram:0004baee  cmp r12,r13
ram:0004baf0  be 0x0004bb16
ram:0004baf2  LAB_ram_0004baf2: ld.hu 0x18[r7],r6
ram:0004baf6  ld.bu 0x3[r7],r7
ram:0004bafa  jarl 0x0004b854,lp
ram:0004bafe  mov r10,r7
ram:0004bb00  zxb r7
ram:0004bb02  mov 0x1028ae4,r6
ram:0004bb08  jarl 0x0005eeda,lp
ram:0004bb0c  mov r10,r6
ram:0004bb0e  jarl 0x000b73ee,lp
ram:0004bb12  mov 0x1,r10
ram:0004bb14  br 0x0004bb1c
ram:0004bb16  LAB_ram_0004bb16: st.h r10,0x18[r7]
ram:0004bb1a  mov 0x0,r10
ram:0004bb1c  LAB_ram_0004bb1c: ld.w 0x0[sp],lp
ram:0004bb20  add 0x4,sp
ram:0004bb22  jmp [lp]
*/

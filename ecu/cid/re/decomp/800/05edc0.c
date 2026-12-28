// CMenuItem_HandleTemplate @ ram:0005edc0  (134 bytes)

/* takes position, font and type from the page template */

undefined4 CMenuItem_HandleTemplate(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar2 = CTextBase_HandleTemplate();
  if ((iVar2 != 0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
    *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(iVar2 + 0xc);
    *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(iVar2 + 0xe);
    *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(iVar2 + 0x10);
    iVar3 = (int)*(char *)(iVar2 + 10);
    uVar4 = 1;
    *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(iVar2 + 0x12);
    uVar1 = *(undefined2 *)(iVar2 + 0x14);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined2 *)(param_1 + 0xd4) = uVar1;
    if ((iVar3 == 2) || (iVar3 == 1)) {
      *(int *)(param_1 + 0x98) = iVar3;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0005edc0  add -0x10,sp
ram:0005edc2  st.w lp,0xc[sp]
ram:0005edc6  st.w r27,0x8[sp]
ram:0005edca  st.w r28,0x4[sp]
ram:0005edce  st.w r29,0x0[sp]
ram:0005edd2  mov 0x0,r27
ram:0005edd4  mov r6,r29
ram:0005edd6  mov r7,r28
ram:0005edd8  jarl 0x000606c6,lp
ram:0005eddc  cmp r0,r10
ram:0005edde  be 0x0005ee2c
ram:0005ede0  ld.w 0x4[r28],r10
ram:0005ede4  cmp r0,r10
ram:0005ede6  be 0x0005ee2c
ram:0005ede8  ld.h 0xc[r10],r17
ram:0005edec  st.h r17,0x82[r29]
ram:0005edf0  ld.h 0xe[r10],r16
ram:0005edf4  st.h r16,0x84[r29]
ram:0005edf8  ld.hu 0x10[r10],r15
ram:0005edfc  st.h r15,0x86[r29]
ram:0005ee00  ld.hu 0x12[r10],r14
ram:0005ee04  ld.b 0xa[r10],r12
ram:0005ee08  mov 0x1,r27
ram:0005ee0a  st.h r14,0x88[r29]
ram:0005ee0e  ld.h 0x14[r10],r13
ram:0005ee12  mov r12,r10
ram:0005ee14  cmp 0x2,r10
ram:0005ee16  st.w r0,0x98[r29]
ram:0005ee1a  st.h r13,0xd4[r29]
ram:0005ee1e  be 0x0005ee28
ram:0005ee20  mov r12,r11
ram:0005ee22  cmp 0x1,r11
ram:0005ee24  bne 0x0005ee2c
ram:0005ee26  mov r11,r10
ram:0005ee28  LAB_ram_0005ee28: st.w r10,0x98[r29]
ram:0005ee2c  LAB_ram_0005ee2c: ld.w 0x4[sp],r28
ram:0005ee30  ld.w 0x0[sp],r29
ram:0005ee34  ld.w 0xc[sp],lp
ram:0005ee38  mov r27,r10
ram:0005ee3a  ld.w 0x8[sp],r27
ram:0005ee3e  zxb r10
ram:0005ee40  addi 0x10,sp,sp
ram:0005ee44  jmp [lp]
*/

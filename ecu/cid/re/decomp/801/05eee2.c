// CMenuItem_HandleTemplate @ ram:0005eee2  (134 bytes)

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
ram:0005eee2  add -0x10,sp
ram:0005eee4  st.w lp,0xc[sp]
ram:0005eee8  st.w r27,0x8[sp]
ram:0005eeec  st.w r28,0x4[sp]
ram:0005eef0  st.w r29,0x0[sp]
ram:0005eef4  mov 0x0,r27
ram:0005eef6  mov r6,r29
ram:0005eef8  mov r7,r28
ram:0005eefa  jarl 0x000607e8,lp
ram:0005eefe  cmp r0,r10
ram:0005ef00  be 0x0005ef4e
ram:0005ef02  ld.w 0x4[r28],r10
ram:0005ef06  cmp r0,r10
ram:0005ef08  be 0x0005ef4e
ram:0005ef0a  ld.h 0xc[r10],r17
ram:0005ef0e  st.h r17,0x82[r29]
ram:0005ef12  ld.h 0xe[r10],r16
ram:0005ef16  st.h r16,0x84[r29]
ram:0005ef1a  ld.hu 0x10[r10],r15
ram:0005ef1e  st.h r15,0x86[r29]
ram:0005ef22  ld.hu 0x12[r10],r14
ram:0005ef26  ld.b 0xa[r10],r12
ram:0005ef2a  mov 0x1,r27
ram:0005ef2c  st.h r14,0x88[r29]
ram:0005ef30  ld.h 0x14[r10],r13
ram:0005ef34  mov r12,r10
ram:0005ef36  cmp 0x2,r10
ram:0005ef38  st.w r0,0x98[r29]
ram:0005ef3c  st.h r13,0xd4[r29]
ram:0005ef40  be 0x0005ef4a
ram:0005ef42  mov r12,r11
ram:0005ef44  cmp 0x1,r11
ram:0005ef46  bne 0x0005ef4e
ram:0005ef48  mov r11,r10
ram:0005ef4a  LAB_ram_0005ef4a: st.w r10,0x98[r29]
ram:0005ef4e  LAB_ram_0005ef4e: ld.w 0x4[sp],r28
ram:0005ef52  ld.w 0x0[sp],r29
ram:0005ef56  ld.w 0xc[sp],lp
ram:0005ef5a  mov r27,r10
ram:0005ef5c  ld.w 0x8[sp],r27
ram:0005ef60  zxb r10
ram:0005ef62  addi 0x10,sp,sp
ram:0005ef66  jmp [lp]
*/

// CWodList_SetRowAttribute @ ram:0008b582  (96 bytes)

/* Attribute of a row */

void CWodList_SetRowAttribute(int param_1,uint param_2,char param_3,undefined2 param_4)

{
  if (param_3 == '\0') {
    CWodItem_SetAttribute((param_2 & 0xff) * 0x110 + param_1 + 0x114,param_4);
    *(undefined1 *)(param_1 + 0x3661) = 1;
  }
  else {
    CWodItem_SetAttribute((param_2 & 0xff) * 0x110 + param_1 + 0x1ba4,param_4);
    *(undefined1 *)(param_1 + 0x3663) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b582  add -0x8,sp
ram:0008b584  st.w lp,0x4[sp]
ram:0008b588  st.w r29,0x0[sp]
ram:0008b58c  mov r6,r29
ram:0008b58e  mov r7,r10
ram:0008b590  zxb r10
ram:0008b592  zxb r8
ram:0008b594  zxh r9
ram:0008b596  mov r8,r17
ram:0008b598  cmp r0,r17
ram:0008b59a  be 0x0008b5ba
ram:0008b59c  mulhi 0x110,r10,r16
ram:0008b5a0  movea 0x1ba4,r29,r14
ram:0008b5a4  mov r16,r15
ram:0008b5a6  add r14,r15
ram:0008b5a8  mov r15,r6
ram:0008b5aa  mov r9,r13
ram:0008b5ac  mov r13,r7
ram:0008b5ae  jarl 0x00089aea,lp
ram:0008b5b2  mov 0x1,r12
ram:0008b5b4  st.b r12,0x3663[r29]
ram:0008b5b8  br 0x0008b5d6
ram:0008b5ba  LAB_ram_0008b5ba: mulhi 0x110,r10,r11
ram:0008b5be  movea 0x114,r29,r17
ram:0008b5c2  mov r11,r10
ram:0008b5c4  add r17,r10
ram:0008b5c6  mov r10,r6
ram:0008b5c8  mov r9,r16
ram:0008b5ca  mov r16,r7
ram:0008b5cc  jarl 0x00089aea,lp
ram:0008b5d0  mov 0x1,r15
ram:0008b5d2  st.b r15,0x3661[r29]
ram:0008b5d6  LAB_ram_0008b5d6: ld.w 0x4[sp],lp
ram:0008b5da  ld.w 0x0[sp],r29
ram:0008b5de  add 0x8,sp
ram:0008b5e0  jmp [lp]
*/

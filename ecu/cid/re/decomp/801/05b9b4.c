// CScaleItem_HandleWod @ ram:0005b9b4  (94 bytes)

/* takes its part of a page message */

uint CScaleItem_HandleWod(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = CScale_HandleWOD(param_1 + 0xd8,param_2,param_3,param_4,4,1);
  if (uVar1 == 0) {
    if (*(char *)(param_1 + 0xd8) != '\0') {
      *(undefined1 *)(param_1 + 0x6a) = 0;
      *(undefined1 *)(param_1 + 0x69) = 1;
    }
  }
  else {
    CScaleItem_UpdateText(param_1);
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:0005b9b4  addi -0x14,sp,sp
ram:0005b9b8  st.w lp,0x10[sp]
ram:0005b9bc  st.w r28,0xc[sp]
ram:0005b9c0  st.w r29,0x8[sp]
ram:0005b9c4  mov r6,r29
ram:0005b9c6  zxh r8
ram:0005b9c8  movea 0xd8,r29,r6
ram:0005b9cc  mov 0x4,r16
ram:0005b9ce  st.w r16,0x0[sp]
ram:0005b9d2  mov 0x1,r15
ram:0005b9d4  st.w r15,0x4[sp]
ram:0005b9d8  jarl 0x0005b292,lp
ram:0005b9dc  mov r10,r28
ram:0005b9de  cmp r0,r28
ram:0005b9e0  be 0x0005b9ea
ram:0005b9e2  mov r29,r6
ram:0005b9e4  jarl 0x0005b97e,lp
ram:0005b9e8  br 0x0005b9fc
ram:0005b9ea  LAB_ram_0005b9ea: ld.bu 0xd8[r29],r13
ram:0005b9ee  cmp r0,r13
ram:0005b9f0  be 0x0005b9fc
ram:0005b9f2  st.b r0,0x6a[r29]
ram:0005b9f6  mov 0x1,r12
ram:0005b9f8  st.b r12,0x69[r29]
ram:0005b9fc  LAB_ram_0005b9fc: ld.w 0x8[sp],r29
ram:0005ba00  ld.w 0x10[sp],lp
ram:0005ba04  mov r28,r10
ram:0005ba06  ld.w 0xc[sp],r28
ram:0005ba0a  zxb r10
ram:0005ba0c  addi 0x14,sp,sp
ram:0005ba10  jmp [lp]
*/

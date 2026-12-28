// CScaleItem_HandleWod @ ram:0005b892  (94 bytes)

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
ram:0005b892  addi -0x14,sp,sp
ram:0005b896  st.w lp,0x10[sp]
ram:0005b89a  st.w r28,0xc[sp]
ram:0005b89e  st.w r29,0x8[sp]
ram:0005b8a2  mov r6,r29
ram:0005b8a4  zxh r8
ram:0005b8a6  movea 0xd8,r29,r6
ram:0005b8aa  mov 0x4,r16
ram:0005b8ac  st.w r16,0x0[sp]
ram:0005b8b0  mov 0x1,r15
ram:0005b8b2  st.w r15,0x4[sp]
ram:0005b8b6  jarl 0x0005b170,lp
ram:0005b8ba  mov r10,r28
ram:0005b8bc  cmp r0,r28
ram:0005b8be  be 0x0005b8c8
ram:0005b8c0  mov r29,r6
ram:0005b8c2  jarl 0x0005b85c,lp
ram:0005b8c6  br 0x0005b8da
ram:0005b8c8  LAB_ram_0005b8c8: ld.bu 0xd8[r29],r13
ram:0005b8cc  cmp r0,r13
ram:0005b8ce  be 0x0005b8da
ram:0005b8d0  st.b r0,0x6a[r29]
ram:0005b8d4  mov 0x1,r12
ram:0005b8d6  st.b r12,0x69[r29]
ram:0005b8da  LAB_ram_0005b8da: ld.w 0x8[sp],r29
ram:0005b8de  ld.w 0x10[sp],lp
ram:0005b8e2  mov r28,r10
ram:0005b8e4  ld.w 0xc[sp],r28
ram:0005b8e8  zxb r10
ram:0005b8ea  addi 0x14,sp,sp
ram:0005b8ee  jmp [lp]
*/

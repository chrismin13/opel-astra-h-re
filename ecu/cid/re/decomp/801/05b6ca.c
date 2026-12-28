// CGraphicalScale_OnSetFocus @ ram:0005b6ca  (176 bytes)

/* texts inside the filled area are drawn inverse */

undefined1 CGraphicalScale_OnSetFocus(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = Rect_Overlaps(param_1 + 0xb0,*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4));
  CScaleText_SetInverse(param_1 + 0xb0,iVar2 != 0);
  iVar2 = Rect_Overlaps(param_1 + 0x17c,*(undefined4 *)(param_1 + 0xa0),
                        *(undefined4 *)(param_1 + 0xa4));
  CScaleText_SetInverse(param_1 + 0x17c,iVar2 != 0);
  uVar1 = CCtrl_OnShow(param_1);
  return uVar1;
}


/* ---- disassembly ----
ram:0005b6ca  addi -0x1c,sp,sp
ram:0005b6ce  st.w lp,0x18[sp]
ram:0005b6d2  st.w r28,0x14[sp]
ram:0005b6d6  st.w r29,0x10[sp]
ram:0005b6da  mov r6,r29
ram:0005b6dc  ld.h 0xa0[r29],r15
ram:0005b6e0  st.h r15,0x8[sp]
ram:0005b6e4  ld.h 0xa2[r29],r14
ram:0005b6e8  st.h r14,0xa[sp]
ram:0005b6ec  ld.h 0xa4[r29],r13
ram:0005b6f0  st.h r13,0xc[sp]
ram:0005b6f4  ld.h 0xa6[r29],r12
ram:0005b6f8  ld.w 0x8[sp],r7
ram:0005b6fc  st.h r12,0xe[sp]
ram:0005b700  ld.w 0xc[sp],r8
ram:0005b704  mov 0x0,r28
ram:0005b706  movea 0xb0,r29,r6
ram:0005b70a  jarl 0x0005b63e,lp
ram:0005b70e  cmp r0,r10
ram:0005b710  be 0x0005b714
ram:0005b712  mov 0x1,r28
ram:0005b714  LAB_ram_0005b714: movea 0xb0,r29,r6
ram:0005b718  mov r28,r7
ram:0005b71a  jarl 0x0005b604,lp
ram:0005b71e  ld.h 0xa0[r29],r17
ram:0005b722  st.h r17,0x0[sp]
ram:0005b726  ld.h 0xa2[r29],r16
ram:0005b72a  st.h r16,0x2[sp]
ram:0005b72e  ld.h 0xa4[r29],r15
ram:0005b732  st.h r15,0x4[sp]
ram:0005b736  ld.h 0xa6[r29],r14
ram:0005b73a  ld.w 0x0[sp],r7
ram:0005b73e  st.h r14,0x6[sp]
ram:0005b742  ld.w 0x4[sp],r8
ram:0005b746  mov 0x0,r28
ram:0005b748  movea 0x17c,r29,r6
ram:0005b74c  jarl 0x0005b63e,lp
ram:0005b750  cmp r0,r10
ram:0005b752  be 0x0005b756
ram:0005b754  mov 0x1,r28
ram:0005b756  LAB_ram_0005b756: movea 0x17c,r29,r6
ram:0005b75a  mov r28,r7
ram:0005b75c  jarl 0x0005b604,lp
ram:0005b760  mov r29,r6
ram:0005b762  jarl 0x0004a888,lp
ram:0005b766  ld.w 0x18[sp],lp
ram:0005b76a  ld.w 0x10[sp],r29
ram:0005b76e  ld.w 0x14[sp],r28
ram:0005b772  zxb r10
ram:0005b774  addi 0x1c,sp,sp
ram:0005b778  jmp [lp]
*/

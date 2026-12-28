// CGraphicalScale_OnSetFocus @ ram:0005b5a8  (176 bytes)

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
ram:0005b5a8  addi -0x1c,sp,sp
ram:0005b5ac  st.w lp,0x18[sp]
ram:0005b5b0  st.w r28,0x14[sp]
ram:0005b5b4  st.w r29,0x10[sp]
ram:0005b5b8  mov r6,r29
ram:0005b5ba  ld.h 0xa0[r29],r15
ram:0005b5be  st.h r15,0x8[sp]
ram:0005b5c2  ld.h 0xa2[r29],r14
ram:0005b5c6  st.h r14,0xa[sp]
ram:0005b5ca  ld.h 0xa4[r29],r13
ram:0005b5ce  st.h r13,0xc[sp]
ram:0005b5d2  ld.h 0xa6[r29],r12
ram:0005b5d6  ld.w 0x8[sp],r7
ram:0005b5da  st.h r12,0xe[sp]
ram:0005b5de  ld.w 0xc[sp],r8
ram:0005b5e2  mov 0x0,r28
ram:0005b5e4  movea 0xb0,r29,r6
ram:0005b5e8  jarl 0x0005b51c,lp
ram:0005b5ec  cmp r0,r10
ram:0005b5ee  be 0x0005b5f2
ram:0005b5f0  mov 0x1,r28
ram:0005b5f2  LAB_ram_0005b5f2: movea 0xb0,r29,r6
ram:0005b5f6  mov r28,r7
ram:0005b5f8  jarl 0x0005b4e2,lp
ram:0005b5fc  ld.h 0xa0[r29],r17
ram:0005b600  st.h r17,0x0[sp]
ram:0005b604  ld.h 0xa2[r29],r16
ram:0005b608  st.h r16,0x2[sp]
ram:0005b60c  ld.h 0xa4[r29],r15
ram:0005b610  st.h r15,0x4[sp]
ram:0005b614  ld.h 0xa6[r29],r14
ram:0005b618  ld.w 0x0[sp],r7
ram:0005b61c  st.h r14,0x6[sp]
ram:0005b620  ld.w 0x4[sp],r8
ram:0005b624  mov 0x0,r28
ram:0005b626  movea 0x17c,r29,r6
ram:0005b62a  jarl 0x0005b51c,lp
ram:0005b62e  cmp r0,r10
ram:0005b630  be 0x0005b634
ram:0005b632  mov 0x1,r28
ram:0005b634  LAB_ram_0005b634: movea 0x17c,r29,r6
ram:0005b638  mov r28,r7
ram:0005b63a  jarl 0x0005b4e2,lp
ram:0005b63e  mov r29,r6
ram:0005b640  jarl 0x0004a77e,lp
ram:0005b644  ld.w 0x18[sp],lp
ram:0005b648  ld.w 0x10[sp],r29
ram:0005b64c  ld.w 0x14[sp],r28
ram:0005b650  zxb r10
ram:0005b652  addi 0x1c,sp,sp
ram:0005b656  jmp [lp]
*/

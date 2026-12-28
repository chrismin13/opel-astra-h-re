// ListView_PrevSelectable @ ram:000521ca  (96 bytes)

int ListView_PrevSelectable(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  while (((iVar2 = -1, param_3 <= param_2 && (iVar1 = ListView_Loaded(param_1,param_2), iVar1 != 0))
         && (iVar1 = ListView_Selectable(param_1,param_2), iVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + -1;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000521ca  addi -0x14,sp,sp
ram:000521ce  st.w lp,0x10[sp]
ram:000521d2  st.w r26,0xc[sp]
ram:000521d6  st.w r27,0x8[sp]
ram:000521da  st.w r28,0x4[sp]
ram:000521de  st.w r29,0x0[sp]
ram:000521e2  mov r6,r27
ram:000521e4  mov r8,r26
ram:000521e6  mov -0x1,r28
ram:000521e8  mov r7,r29
ram:000521ea  br 0x0005220a
ram:000521ec  LAB_ram_000521ec: mov r27,r6
ram:000521ee  mov r29,r7
ram:000521f0  jarl 0x00052110,lp
ram:000521f4  cmp r0,r10
ram:000521f6  be 0x0005220e
ram:000521f8  mov r27,r6
ram:000521fa  mov r29,r7
ram:000521fc  jarl 0x00052162,lp
ram:00052200  cmp r0,r10
ram:00052202  be 0x00052208
ram:00052204  mov r29,r28
ram:00052206  br 0x0005220e
ram:00052208  LAB_ram_00052208: add -0x1,r29
ram:0005220a  LAB_ram_0005220a: cmp r26,r29
ram:0005220c  bge 0x000521ec
ram:0005220e  LAB_ram_0005220e: mov r28,r10
ram:00052210  ld.w 0xc[sp],r26
ram:00052214  ld.w 0x8[sp],r27
ram:00052218  ld.w 0x4[sp],r28
ram:0005221c  ld.w 0x0[sp],r29
ram:00052220  ld.w 0x10[sp],lp
ram:00052224  addi 0x14,sp,sp
ram:00052228  jmp [lp]
*/

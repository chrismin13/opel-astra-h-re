// CCtrlPanel_RemoveItems @ ram:0004be9c  (182 bytes)

/* releases all controls except Return and Main */

void CCtrlPanel_RemoveItems(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = 1; (int)uVar2 < (int)(short)(*(byte *)(param_1 + 0x17d) - 1);
      uVar2 = uVar2 + 1 & 0xff) {
    iVar3 = uVar2 * 4;
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0xdc))(*(int *)(param_1 + 0xfc + iVar3) + (int)*(short *)(iVar1 + 0xd8));
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0x5c))(*(int *)(param_1 + 0xfc + iVar3) + (int)*(short *)(iVar1 + 0x58));
    *(undefined4 *)(iVar3 + param_1 + 0xfc) = 0;
  }
  *(undefined1 *)(param_1 + 0x17d) = 2;
  *(undefined2 *)(param_1 + 0x17e) = 0xffff;
  *(undefined **)(param_1 + 0x100) = &DAT_ram_01089810;
  return;
}


/* ---- disassembly ----
ram:0004be9c  add -0x10,sp
ram:0004be9e  st.w lp,0xc[sp]
ram:0004bea2  st.w r27,0x8[sp]
ram:0004bea6  st.w r28,0x4[sp]
ram:0004beaa  st.w r29,0x0[sp]
ram:0004beae  mov r6,r28
ram:0004beb0  mov 0x1,r27
ram:0004beb2  br 0x0004bf18
ram:0004beb4  LAB_ram_0004beb4: mov r27,r29
ram:0004beb6  shl 0x2,r29
ram:0004beb8  mov r29,r16
ram:0004beba  add r28,r16
ram:0004bebc  ld.w 0xfc[r16],r14
ram:0004bec0  movea 0xfc,r28,r15
ram:0004bec4  mov r15,r13
ram:0004bec6  add r29,r13
ram:0004bec8  ld.w 0x2c[r14],r14
ram:0004becc  ld.w 0x0[r13],r6
ram:0004bed0  ld.h 0xd8[r14],r10
ram:0004bed4  ld.w 0xdc[r14],r16
ram:0004bed8  mov 0x4bee4,lp
ram:0004bede  mov r10,r17
ram:0004bee0  add r17,r6
ram:0004bee2  jmp [r16]
ram:0004bee4  mov r29,r15
ram:0004bee6  add r28,r15
ram:0004bee8  ld.w 0xfc[r15],r14
ram:0004beec  movea 0xfc,r28,r12
ram:0004bef0  add r29,r12
ram:0004bef2  ld.w 0x2c[r14],r14
ram:0004bef6  ld.w 0x0[r12],r6
ram:0004befa  ld.h 0x58[r14],r16
ram:0004befe  ld.w 0x5c[r14],r15
ram:0004bf02  mov 0x4bf0e,lp
ram:0004bf08  mov r16,r10
ram:0004bf0a  add r10,r6
ram:0004bf0c  jmp [r15]
ram:0004bf0e  add r28,r29
ram:0004bf10  st.w r0,0xfc[r29]
ram:0004bf14  add 0x1,r27
ram:0004bf16  zxb r27
ram:0004bf18  LAB_ram_0004bf18: ld.bu 0x17d[r28],r11
ram:0004bf1c  add -0x1,r11
ram:0004bf1e  mov r11,r17
ram:0004bf20  sxh r17
ram:0004bf22  cmp r17,r27
ram:0004bf24  blt 0x0004beb4
ram:0004bf26  mov 0x2,r15
ram:0004bf28  st.b r15,0x17d[r28]
ram:0004bf2c  mov -0x1,r14
ram:0004bf2e  st.h r14,0x17e[r28]
ram:0004bf32  mov 0x1089810,r14
ram:0004bf38  st.w r14,0x100[r28]
ram:0004bf3c  ld.w 0x8[sp],r27
ram:0004bf40  ld.w 0x4[sp],r28
ram:0004bf44  ld.w 0x0[sp],r29
ram:0004bf48  ld.w 0xc[sp],lp
ram:0004bf4c  addi 0x10,sp,sp
ram:0004bf50  jmp [lp]
*/

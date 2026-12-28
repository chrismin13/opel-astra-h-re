// CCtrlPanel_RemoveItems @ ram:0004bd92  (182 bytes)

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
ram:0004bd92  add -0x10,sp
ram:0004bd94  st.w lp,0xc[sp]
ram:0004bd98  st.w r27,0x8[sp]
ram:0004bd9c  st.w r28,0x4[sp]
ram:0004bda0  st.w r29,0x0[sp]
ram:0004bda4  mov r6,r28
ram:0004bda6  mov 0x1,r27
ram:0004bda8  br 0x0004be0e
ram:0004bdaa  LAB_ram_0004bdaa: mov r27,r29
ram:0004bdac  shl 0x2,r29
ram:0004bdae  mov r29,r16
ram:0004bdb0  add r28,r16
ram:0004bdb2  ld.w 0xfc[r16],r14
ram:0004bdb6  movea 0xfc,r28,r15
ram:0004bdba  mov r15,r13
ram:0004bdbc  add r29,r13
ram:0004bdbe  ld.w 0x2c[r14],r14
ram:0004bdc2  ld.w 0x0[r13],r6
ram:0004bdc6  ld.h 0xd8[r14],r10
ram:0004bdca  ld.w 0xdc[r14],r16
ram:0004bdce  mov 0x4bdda,lp
ram:0004bdd4  mov r10,r17
ram:0004bdd6  add r17,r6
ram:0004bdd8  jmp [r16]
ram:0004bdda  mov r29,r15
ram:0004bddc  add r28,r15
ram:0004bdde  ld.w 0xfc[r15],r14
ram:0004bde2  movea 0xfc,r28,r12
ram:0004bde6  add r29,r12
ram:0004bde8  ld.w 0x2c[r14],r14
ram:0004bdec  ld.w 0x0[r12],r6
ram:0004bdf0  ld.h 0x58[r14],r16
ram:0004bdf4  ld.w 0x5c[r14],r15
ram:0004bdf8  mov 0x4be04,lp
ram:0004bdfe  mov r16,r10
ram:0004be00  add r10,r6
ram:0004be02  jmp [r15]
ram:0004be04  add r28,r29
ram:0004be06  st.w r0,0xfc[r29]
ram:0004be0a  add 0x1,r27
ram:0004be0c  zxb r27
ram:0004be0e  LAB_ram_0004be0e: ld.bu 0x17d[r28],r11
ram:0004be12  add -0x1,r11
ram:0004be14  mov r11,r17
ram:0004be16  sxh r17
ram:0004be18  cmp r17,r27
ram:0004be1a  blt 0x0004bdaa
ram:0004be1c  mov 0x2,r15
ram:0004be1e  st.b r15,0x17d[r28]
ram:0004be22  mov -0x1,r14
ram:0004be24  st.h r14,0x17e[r28]
ram:0004be28  mov 0x1089810,r14
ram:0004be2e  st.w r14,0x100[r28]
ram:0004be32  ld.w 0x8[sp],r27
ram:0004be36  ld.w 0x4[sp],r28
ram:0004be3a  ld.w 0x0[sp],r29
ram:0004be3e  ld.w 0xc[sp],lp
ram:0004be42  addi 0x10,sp,sp
ram:0004be46  jmp [lp]
*/

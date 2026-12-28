// wm_paint_window @ ram:000b4098  (178 bytes)

/* Sends WM_PAINT (0F) */

void wm_paint_window(short param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  short sStack_14;
  int iStack_10;
  
  if ((*(int *)(param_2 + 0x10) != 0) && ((*(ushort *)(param_2 + 0x1c) & 2) != 0)) {
    DAT_ram_010d5576 = DAT_ram_010d5576 + '\x01';
    if ((*(ushort *)(param_2 + 0x1c) & 0x1000) == 0) {
      iVar1 = WM_InitIVRSearch(param_2 + 8);
      while (iVar1 != 0) {
        local_18 = 0xf;
        iStack_10 = param_2 + 8;
        sStack_14 = param_1;
        WM_SetDefault();
        WM_SendMessage((int)param_1,&local_18);
        iVar1 = WM_GetNextIVR();
      }
    }
    else {
      local_18 = 0xf;
      iStack_10 = param_2 + 8;
      sStack_14 = param_1;
      WM_SetDefault();
      WM_SendMessage((int)param_1,&local_18);
    }
    DAT_ram_010d5576 = DAT_ram_010d5576 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000b4098  addi -0x18,sp,sp
ram:000b409c  st.w lp,0x14[sp]
ram:000b40a0  st.w r28,0x10[sp]
ram:000b40a4  mov r6,r28
ram:000b40a6  st.w r29,0xc[sp]
ram:000b40aa  mov r7,r29
ram:000b40ac  ld.h 0x1c[r29],r10
ram:000b40b0  ld.w 0x10[r29],r17
ram:000b40b4  shl 0x10,r28
ram:000b40b6  sar 0x10,r28
ram:000b40b8  andi 0xffff,r10,r10
ram:000b40bc  cmp r0,r17
ram:000b40be  be 0x000b4138
ram:000b40c0  andi 0x2,r10,r16
ram:000b40c4  be 0x000b4138
ram:000b40c6  movhi 0x10d,r0,r11
ram:000b40ca  ld.b 0x5576[r11],r15
ram:000b40ce  add 0x1,r15
ram:000b40d0  st.b r15,0x5576[r11]
ram:000b40d4  shr 0xd,r10
ram:000b40d6  bnc 0x000b40f8
ram:000b40d8  st.h r28,0x4[sp]
ram:000b40dc  mov 0xf,r13
ram:000b40de  st.w r13,0x0[sp]
ram:000b40e2  movea 0x8,r29,r12
ram:000b40e6  st.w r12,0x8[sp]
ram:000b40ea  jarl 0x000b3938,lp
ram:000b40ee  mov r28,r6
ram:000b40f0  mov sp,r7
ram:000b40f2  jarl 0x000b351c,lp
ram:000b40f6  br 0x000b412a
ram:000b40f8  LAB_ram_000b40f8: movea 0x8,r29,r6
ram:000b40fc  jarl 0x000b3f30,lp
ram:000b4100  cmp r0,r10
ram:000b4102  be 0x000b412a
ram:000b4104  LAB_ram_000b4104: st.h r28,0x4[sp]
ram:000b4108  mov 0xf,r10
ram:000b410a  st.w r10,0x0[sp]
ram:000b410e  movea 0x8,r29,r17
ram:000b4112  st.w r17,0x8[sp]
ram:000b4116  jarl 0x000b3938,lp
ram:000b411a  mov r28,r6
ram:000b411c  mov sp,r7
ram:000b411e  jarl 0x000b351c,lp
ram:000b4122  jarl 0x000b3ed6,lp
ram:000b4126  cmp r0,r10
ram:000b4128  bne 0x000b4104
ram:000b412a  LAB_ram_000b412a: movhi 0x10d,r0,r10
ram:000b412e  ld.b 0x5576[r10],r15
ram:000b4132  add -0x1,r15
ram:000b4134  st.b r15,0x5576[r10]
ram:000b4138  LAB_ram_000b4138: ld.w 0x10[sp],r28
ram:000b413c  ld.w 0xc[sp],r29
ram:000b4140  ld.w 0x14[sp],lp
ram:000b4144  addi 0x18,sp,sp
ram:000b4148  jmp [lp]
*/

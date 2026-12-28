// wm_insert_into_parent @ ram:000b4034  (202 bytes)

/* Window as child, keeps the stay-on-top order */

void wm_insert_into_parent(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  
  if (param_2 != 0) {
    iVar2 = GUI_ALLOC_h2p((int)param_1);
    *(undefined2 *)(iVar2 + 0x1a) = 0;
    *(short *)(iVar2 + 0x16) = param_2;
    iVar3 = GUI_ALLOC_h2p((int)param_2);
    sVar1 = *(short *)(iVar3 + 0x18);
    uVar5 = *(ushort *)(iVar2 + 0x1c) & 8;
    if (sVar1 == 0) {
      *(short *)(iVar3 + 0x18) = param_1;
    }
    else {
      iVar4 = GUI_ALLOC_h2p((int)sVar1);
      if ((uVar5 == 0) && ((*(ushort *)(iVar4 + 0x1c) & 8) != 0)) {
        *(short *)(iVar2 + 0x1a) = sVar1;
        *(short *)(iVar3 + 0x18) = param_1;
      }
      else {
        do {
          iVar3 = iVar4;
          sVar1 = *(short *)(iVar3 + 0x1a);
          if (sVar1 == 0) {
            *(short *)(iVar3 + 0x1a) = param_1;
            return;
          }
          iVar4 = GUI_ALLOC_h2p((int)sVar1);
        } while ((uVar5 != 0) || ((*(ushort *)(iVar4 + 0x1c) & 8) == 0));
        *(short *)(iVar3 + 0x1a) = param_1;
        *(short *)(iVar2 + 0x1a) = sVar1;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4034  addi -0x1c,sp,sp
ram:000b4038  st.w lp,0x18[sp]
ram:000b403c  st.w r24,0x14[sp]
ram:000b4040  st.w r25,0x10[sp]
ram:000b4044  st.w r26,0xc[sp]
ram:000b4048  st.w r27,0x8[sp]
ram:000b404c  st.w r28,0x4[sp]
ram:000b4050  st.w r29,0x0[sp]
ram:000b4054  mov r6,r27
ram:000b4056  shl 0x10,r27
ram:000b4058  sar 0x10,r27
ram:000b405a  mov r7,r28
ram:000b405c  shl 0x10,r28
ram:000b405e  sar 0x10,r28
ram:000b4060  be 0x000b40dc
ram:000b4062  mov r27,r6
ram:000b4064  jarl 0x000b6354,lp
ram:000b4068  mov r10,r29
ram:000b406a  st.h r0,0x1a[r29]
ram:000b406e  st.h r28,0x16[r29]
ram:000b4072  mov r28,r6
ram:000b4074  jarl 0x000b6354,lp
ram:000b4078  ld.h 0x1c[r29],r14
ram:000b407c  mov r10,r25
ram:000b407e  ld.h 0x18[r25],r26
ram:000b4082  andi 0x8,r14,r24
ram:000b4086  cmp r0,r26
ram:000b4088  bne 0x000b4090
ram:000b408a  st.h r27,0x18[r25]
ram:000b408e  br 0x000b40dc
ram:000b4090  LAB_ram_000b4090: mov r26,r6
ram:000b4092  jarl 0x000b6354,lp
ram:000b4096  mov r10,r28
ram:000b4098  cmp r0,r24
ram:000b409a  bne 0x000b40ae
ram:000b409c  ld.h 0x1c[r28],r17
ram:000b40a0  shr 0x4,r17
ram:000b40a2  bnc 0x000b40ae
ram:000b40a4  st.h r26,0x1a[r29]
ram:000b40a8  st.h r27,0x18[r25]
ram:000b40ac  br 0x000b40dc
ram:000b40ae  LAB_ram_000b40ae: ld.h 0x1a[r28],r26
ram:000b40b2  cmp r0,r26
ram:000b40b4  bne 0x000b40bc
ram:000b40b6  st.h r27,0x1a[r28]
ram:000b40ba  br 0x000b40dc
ram:000b40bc  LAB_ram_000b40bc: mov r26,r6
ram:000b40be  jarl 0x000b6354,lp
ram:000b40c2  cmp r0,r24
ram:000b40c4  bne 0x000b40d8
ram:000b40c6  ld.h 0x1c[r10],r11
ram:000b40ca  shr 0x4,r11
ram:000b40cc  bnc 0x000b40d8
ram:000b40ce  st.h r27,0x1a[r28]
ram:000b40d2  st.h r26,0x1a[r29]
ram:000b40d6  br 0x000b40dc
ram:000b40d8  LAB_ram_000b40d8: mov r10,r28
ram:000b40da  br 0x000b40ae
ram:000b40dc  LAB_ram_000b40dc: ld.w 0x14[sp],r24
ram:000b40e0  ld.w 0x10[sp],r25
ram:000b40e4  ld.w 0xc[sp],r26
ram:000b40e8  ld.w 0x8[sp],r27
ram:000b40ec  ld.w 0x4[sp],r28
ram:000b40f0  ld.w 0x0[sp],r29
ram:000b40f4  ld.w 0x18[sp],lp
ram:000b40f8  addi 0x1c,sp,sp
ram:000b40fc  jmp [lp]
*/

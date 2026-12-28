// ListRange_Grow @ ram:00051fea  (286 bytes)

/* up to 10 entries at the front or back, a list keeps at most 128 */

void ListRange_Grow(ushort *param_1,ushort param_2,char param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  
  uVar4 = 10;
  if ((param_2 & 0xff) < 0xb) {
    uVar4 = param_2 & 0xff;
  }
  if (param_3 == '\0') {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (*param_1 != 0))) {
      uVar3 = *param_1 - 1;
      *param_1 = (ushort)uVar3;
      uVar2 = ListCache_Alloc(&g_list_cache,param_1);
      param_1[(uVar3 & 0x7f) + 2] = uVar2;
      uVar2 = *param_1;
      if (param_1[(uVar2 & 0x7f) + 2] == 0xffff) {
        *param_1 = uVar2 + 1;
      }
      else if (uVar2 + 0x80 <= (uint)param_1[1]) {
        ListRange_Drop(param_1,1,1);
      }
      uVar5 = uVar5 + 1;
    }
  }
  else {
    uVar5 = 0;
    while ((uVar5 < uVar4 && (uVar2 = param_1[1], (uint)uVar2 < (uint)param_1[0x82]))) {
      uVar1 = ListCache_Alloc(&g_list_cache,param_1);
      param_1[(uVar2 & 0x7f) + 2] = uVar1;
      if ((param_1[((int)(short)param_1[1] & 0x7fU) + 2] != 0xffff) &&
         (uVar2 = param_1[1], param_1[1] = uVar2 + 1, *param_1 + 0x80 <= (uint)(ushort)(uVar2 + 1)))
      {
        ListRange_Drop(param_1,1,0);
      }
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051fea  addi -0x14,sp,sp
ram:00051fee  st.w lp,0x10[sp]
ram:00051ff2  st.w r26,0xc[sp]
ram:00051ff6  st.w r27,0x8[sp]
ram:00051ffa  st.w r28,0x4[sp]
ram:00051ffe  st.w r29,0x0[sp]
ram:00052002  mov r6,r29
ram:00052004  mov r7,r28
ram:00052006  zxb r28
ram:00052008  zxb r8
ram:0005200a  mov 0xa,r16
ram:0005200c  cmp 0xa,r28
ram:0005200e  bh 0x00052014
ram:00052010  mov r28,r16
ram:00052012  zxb r16
ram:00052014  LAB_ram_00052014: mov r16,r28
ram:00052016  cmp r0,r8
ram:00052018  be 0x00052086
ram:0005201a  mov 0x0,r27
ram:0005201c  br 0x00052074
ram:0005201e  LAB_ram_0005201e: andi 0x7f,r15,r26
ram:00052022  shl 0x1,r26
ram:00052024  add r29,r26
ram:00052026  mov r29,r7
ram:00052028  mov 0x10e9d98,r6
ram:0005202e  jarl 0x00051e00,lp
ram:00052032  st.h r10,0x4[r26]
ram:00052036  ld.h 0x2[r29],r14
ram:0005203a  andi 0x7f,r14,r13
ram:0005203e  shl 0x1,r13
ram:00052040  add r29,r13
ram:00052042  ld.hu 0x4[r13],r14
ram:00052046  xori 0xffff,r14,r0
ram:0005204a  be 0x00052070
ram:0005204c  ld.hu 0x2[r29],r13
ram:00052050  ld.hu 0x0[r29],r11
ram:00052054  add 0x1,r13
ram:00052056  st.h r13,0x2[r29]
ram:0005205a  andi 0xffff,r13,r12
ram:0005205e  addi 0x80,r11,r10
ram:00052062  cmp r10,r12
ram:00052064  blt 0x00052070
ram:00052066  mov r29,r6
ram:00052068  mov 0x1,r7
ram:0005206a  mov 0x0,r8
ram:0005206c  jarl 0x00051d22,lp
ram:00052070  LAB_ram_00052070: add 0x1,r27
ram:00052072  zxh r27
ram:00052074  LAB_ram_00052074: cmp r28,r27
ram:00052076  bnc 0x000520ee
ram:00052078  ld.hu 0x104[r29],r14
ram:0005207c  ld.hu 0x2[r29],r15
ram:00052080  cmp r14,r15
ram:00052082  bc 0x0005201e
ram:00052084  br 0x000520ee
ram:00052086  LAB_ram_00052086: mov r8,r27
ram:00052088  br 0x000520e2
ram:0005208a  LAB_ram_0005208a: add -0x1,r13
ram:0005208c  st.h r13,0x0[r29]
ram:00052090  andi 0x7f,r13,r26
ram:00052094  shl 0x1,r26
ram:00052096  add r29,r26
ram:00052098  mov r29,r7
ram:0005209a  mov 0x10e9d98,r6
ram:000520a0  jarl 0x00051e00,lp
ram:000520a4  st.h r10,0x4[r26]
ram:000520a8  ld.hu 0x0[r29],r10
ram:000520ac  andi 0x7f,r10,r11
ram:000520b0  shl 0x1,r11
ram:000520b2  add r29,r11
ram:000520b4  ld.hu 0x4[r11],r12
ram:000520b8  xori 0xffff,r12,r0
ram:000520bc  be 0x000520d6
ram:000520be  ld.hu 0x2[r29],r11
ram:000520c2  addi 0x80,r10,r17
ram:000520c6  cmp r17,r11
ram:000520c8  blt 0x000520de
ram:000520ca  mov r29,r6
ram:000520cc  mov 0x1,r7
ram:000520ce  mov 0x1,r8
ram:000520d0  jarl 0x00051d22,lp
ram:000520d4  br 0x000520de
ram:000520d6  LAB_ram_000520d6: addi 0x1,r10,r16
ram:000520da  st.h r16,0x0[r29]
ram:000520de  LAB_ram_000520de: add 0x1,r27
ram:000520e0  zxh r27
ram:000520e2  LAB_ram_000520e2: cmp r28,r27
ram:000520e4  bnc 0x000520ee
ram:000520e6  ld.hu 0x0[r29],r13
ram:000520ea  cmp r0,r13
ram:000520ec  bne 0x0005208a
ram:000520ee  LAB_ram_000520ee: ld.w 0xc[sp],r26
ram:000520f2  ld.w 0x8[sp],r27
ram:000520f6  ld.w 0x4[sp],r28
ram:000520fa  ld.w 0x0[sp],r29
ram:000520fe  ld.w 0x10[sp],lp
ram:00052102  addi 0x14,sp,sp
ram:00052106  jmp [lp]
*/

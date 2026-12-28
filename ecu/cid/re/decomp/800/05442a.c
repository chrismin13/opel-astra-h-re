// CList_Select @ ram:0005442a  (260 bytes)

/* cursor to the title or a row */

undefined4 CList_Select(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x915) == '\0') {
    if (((*(int *)(param_1 + 0x6ec) == 0xfffe) ||
        ((short)*(int *)(param_1 + 0x6ec) < *(short *)(param_1 + 0x6f0))) &&
       (*(char *)(param_1 + 0x6fe) == '\0')) {
      uVar2 = 0;
      if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) == '\0')) {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 0x1d0) = uVar2;
      CCtrl_Select(param_1 + 0xf8);
    }
    else {
      bVar1 = false;
      if ((*(char *)(param_1 + 0xd7) != '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
        bVar1 = true;
      }
      if (bVar1) {
        *(undefined1 *)(param_1 + 0x1d0) = 0;
        (**(code **)(*(int *)(param_1 + 0x124) + 0x1c))
                  (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x18));
        CCtrl_Select(param_1 + 0x1dc);
      }
      else {
        if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
          bVar1 = true;
        }
        if (bVar1) {
          (**(code **)(*(int *)(param_1 + 0x124) + 0x14))
                    (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x10));
          CCtrl_Select(param_1 + 0xf8);
          CWnd_Invalidate(param_1 + 0xf8);
        }
        else {
          CCtrl_Select(((uint)*(ushort *)(param_1 + 0x6ec) - (uint)*(ushort *)(param_1 + 0x6f0)) *
                       0xd8 + param_1 + 0x1dc);
        }
      }
    }
  }
  return 1;
}


/* ---- disassembly ----
ram:0005442a  add -0x8,sp
ram:0005442c  st.w lp,0x4[sp]
ram:00054430  st.w r29,0x0[sp]
ram:00054434  mov r6,r29
ram:00054436  ld.bu 0x915[r29],r17
ram:0005443a  cmp r0,r17
ram:0005443c  bne 0x00054520
ram:0005443e  ld.w 0x6ec[r29],r16
ram:00054442  xori 0xfffe,r16,r0
ram:00054446  be 0x00054454
ram:00054448  ld.hu 0x6f0[r29],r13
ram:0005444c  sxh r16
ram:0005444e  sxh r13
ram:00054450  cmp r13,r16
ram:00054452  bge 0x00054486
ram:00054454  LAB_ram_00054454: ld.bu 0x6fe[r29],r11
ram:00054458  cmp r0,r11
ram:0005445a  bne 0x00054486
ram:0005445c  ld.bu 0xd7[r29],r17
ram:00054460  mov r11,r10
ram:00054462  cmp r0,r17
ram:00054464  bne 0x00054470
ram:00054466  ld.bu 0x6fe[r29],r16
ram:0005446a  cmp r0,r16
ram:0005446c  bne 0x00054470
ram:0005446e  mov 0x1,r10
ram:00054470  LAB_ram_00054470: zxb r10
ram:00054472  cmp r0,r10
ram:00054474  setfne r15
ram:00054478  st.b r15,0x1d0[r29]
ram:0005447c  movea 0xf8,r29,r6
ram:00054480  jarl 0x0004a7e6,lp
ram:00054484  br 0x00054520
ram:00054486  LAB_ram_00054486: ld.bu 0xd7[r29],r13
ram:0005448a  mov 0x0,r10
ram:0005448c  cmp r0,r13
ram:0005448e  be 0x0005449a
ram:00054490  ld.bu 0x6fe[r29],r11
ram:00054494  cmp r0,r11
ram:00054496  be 0x0005449a
ram:00054498  mov 0x1,r10
ram:0005449a  LAB_ram_0005449a: zxb r10
ram:0005449c  cmp r0,r10
ram:0005449e  be 0x000544c8
ram:000544a0  ld.w 0x124[r29],r10
ram:000544a4  st.b r0,0x1d0[r29]
ram:000544a8  ld.h 0x18[r10],r15
ram:000544ac  ld.w 0x1c[r10],r13
ram:000544b0  movea 0xf8,r29,r6
ram:000544b4  mov 0x544be,lp
ram:000544ba  add r15,r6
ram:000544bc  jmp [r13]
ram:000544be  movea 0x1dc,r29,r6
ram:000544c2  jarl 0x0004a7e6,lp
ram:000544c6  br 0x00054520
ram:000544c8  LAB_ram_000544c8: cmp r0,r13
ram:000544ca  bne 0x000544d6
ram:000544cc  ld.bu 0x6fe[r29],r11
ram:000544d0  cmp r0,r11
ram:000544d2  be 0x000544d6
ram:000544d4  mov 0x1,r10
ram:000544d6  LAB_ram_000544d6: zxb r10
ram:000544d8  cmp r0,r10
ram:000544da  be 0x00054508
ram:000544dc  ld.w 0x124[r29],r10
ram:000544e0  ld.h 0x10[r10],r15
ram:000544e4  ld.w 0x14[r10],r13
ram:000544e8  movea 0xf8,r29,r6
ram:000544ec  mov 0x544f6,lp
ram:000544f2  add r15,r6
ram:000544f4  jmp [r13]
ram:000544f6  movea 0xf8,r29,r6
ram:000544fa  jarl 0x0004a7e6,lp
ram:000544fe  movea 0xf8,r29,r6
ram:00054502  jarl 0x00066e68,lp
ram:00054506  br 0x00054520
ram:00054508  LAB_ram_00054508: ld.hu 0x6f0[r29],r10
ram:0005450c  ld.hu 0x6ec[r29],r6
ram:00054510  sub r10,r6
ram:00054512  mul 0xd8,r6,r0
ram:00054516  movea 0x1dc,r29,r12
ram:0005451a  add r12,r6
ram:0005451c  jarl 0x0004a7e6,lp
ram:00054520  LAB_ram_00054520: ld.w 0x4[sp],lp
ram:00054524  ld.w 0x0[sp],r29
ram:00054528  mov 0x1,r10
ram:0005452a  add 0x8,sp
ram:0005452c  jmp [lp]
*/

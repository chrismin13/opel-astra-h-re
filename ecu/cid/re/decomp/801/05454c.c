// CList_Select @ ram:0005454c  (260 bytes)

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
ram:0005454c  add -0x8,sp
ram:0005454e  st.w lp,0x4[sp]
ram:00054552  st.w r29,0x0[sp]
ram:00054556  mov r6,r29
ram:00054558  ld.bu 0x915[r29],r17
ram:0005455c  cmp r0,r17
ram:0005455e  bne 0x00054642
ram:00054560  ld.w 0x6ec[r29],r16
ram:00054564  xori 0xfffe,r16,r0
ram:00054568  be 0x00054576
ram:0005456a  ld.hu 0x6f0[r29],r13
ram:0005456e  sxh r16
ram:00054570  sxh r13
ram:00054572  cmp r13,r16
ram:00054574  bge 0x000545a8
ram:00054576  LAB_ram_00054576: ld.bu 0x6fe[r29],r11
ram:0005457a  cmp r0,r11
ram:0005457c  bne 0x000545a8
ram:0005457e  ld.bu 0xd7[r29],r17
ram:00054582  mov r11,r10
ram:00054584  cmp r0,r17
ram:00054586  bne 0x00054592
ram:00054588  ld.bu 0x6fe[r29],r16
ram:0005458c  cmp r0,r16
ram:0005458e  bne 0x00054592
ram:00054590  mov 0x1,r10
ram:00054592  LAB_ram_00054592: zxb r10
ram:00054594  cmp r0,r10
ram:00054596  setfne r15
ram:0005459a  st.b r15,0x1d0[r29]
ram:0005459e  movea 0xf8,r29,r6
ram:000545a2  jarl 0x0004a8f0,lp
ram:000545a6  br 0x00054642
ram:000545a8  LAB_ram_000545a8: ld.bu 0xd7[r29],r13
ram:000545ac  mov 0x0,r10
ram:000545ae  cmp r0,r13
ram:000545b0  be 0x000545bc
ram:000545b2  ld.bu 0x6fe[r29],r11
ram:000545b6  cmp r0,r11
ram:000545b8  be 0x000545bc
ram:000545ba  mov 0x1,r10
ram:000545bc  LAB_ram_000545bc: zxb r10
ram:000545be  cmp r0,r10
ram:000545c0  be 0x000545ea
ram:000545c2  ld.w 0x124[r29],r10
ram:000545c6  st.b r0,0x1d0[r29]
ram:000545ca  ld.h 0x18[r10],r15
ram:000545ce  ld.w 0x1c[r10],r13
ram:000545d2  movea 0xf8,r29,r6
ram:000545d6  mov 0x545e0,lp
ram:000545dc  add r15,r6
ram:000545de  jmp [r13]
ram:000545e0  movea 0x1dc,r29,r6
ram:000545e4  jarl 0x0004a8f0,lp
ram:000545e8  br 0x00054642
ram:000545ea  LAB_ram_000545ea: cmp r0,r13
ram:000545ec  bne 0x000545f8
ram:000545ee  ld.bu 0x6fe[r29],r11
ram:000545f2  cmp r0,r11
ram:000545f4  be 0x000545f8
ram:000545f6  mov 0x1,r10
ram:000545f8  LAB_ram_000545f8: zxb r10
ram:000545fa  cmp r0,r10
ram:000545fc  be 0x0005462a
ram:000545fe  ld.w 0x124[r29],r10
ram:00054602  ld.h 0x10[r10],r15
ram:00054606  ld.w 0x14[r10],r13
ram:0005460a  movea 0xf8,r29,r6
ram:0005460e  mov 0x54618,lp
ram:00054614  add r15,r6
ram:00054616  jmp [r13]
ram:00054618  movea 0xf8,r29,r6
ram:0005461c  jarl 0x0004a8f0,lp
ram:00054620  movea 0xf8,r29,r6
ram:00054624  jarl 0x00066f8a,lp
ram:00054628  br 0x00054642
ram:0005462a  LAB_ram_0005462a: ld.hu 0x6f0[r29],r10
ram:0005462e  ld.hu 0x6ec[r29],r6
ram:00054632  sub r10,r6
ram:00054634  mul 0xd8,r6,r0
ram:00054638  movea 0x1dc,r29,r12
ram:0005463c  add r12,r6
ram:0005463e  jarl 0x0004a8f0,lp
ram:00054642  LAB_ram_00054642: ld.w 0x4[sp],lp
ram:00054646  ld.w 0x0[sp],r29
ram:0005464a  mov 0x1,r10
ram:0005464c  add 0x8,sp
ram:0005464e  jmp [lp]
*/

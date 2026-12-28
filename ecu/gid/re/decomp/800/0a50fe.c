// FUN_ram_000a50fe @ ram:000a50fe  (322 bytes)

void FUN_ram_000a50fe(uint param_1,ushort param_2)

{
  ushort uVar1;
  
  uVar1 = DAT_ram_fffff68e;
  if (param_1 != 0) {
    if (param_1 == 1) {
      if (DAT_ram_01002559 == '\0') {
        DAT_ram_01002559 = '\x01';
        DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
        DAT_ram_fffff444 = DAT_ram_fffff444 | 2;
        DAT_ram_fffff404 = DAT_ram_fffff404 & 0xfd;
        if (DAT_ram_0100255e != '\0') {
          DAT_ram_0100255e = '\0';
          FUN_ram_000a5318();
        }
      }
      DAT_ram_fffff64e = (undefined2)(((uint)param_2 * 0x1430) / 1000);
      uVar1 = DAT_ram_fffff68e;
    }
    else if (param_1 < 3) {
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfb;
      DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfb;
      DAT_ram_fffff404 = DAT_ram_fffff404 | 4;
    }
    else if (param_1 == 3) {
      if (DAT_ram_0100255a == '\0') {
        DAT_ram_0100255a = '\x01';
        DAT_ram_fffff426 = DAT_ram_fffff426 & 0xf7;
        DAT_ram_fffff446 = DAT_ram_fffff446 | 8;
        DAT_ram_fffff406 = DAT_ram_fffff406 & 0xf7;
        if (DAT_ram_0100255d != '\0') {
          DAT_ram_0100255d = '\0';
          FUN_ram_000a5354();
        }
      }
      DAT_ram_fffff692 = (undefined2)(((uint)param_2 * 0xc80) / 10000);
      uVar1 = DAT_ram_fffff68e;
    }
    else if ((param_1 == 4) && (uVar1 = param_2, DAT_ram_0100255b == '\0')) {
      DAT_ram_0100255b = '\x01';
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfd;
      DAT_ram_fffff446 = DAT_ram_fffff446 | 2;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfd;
      uVar1 = param_2;
      if (DAT_ram_0100255d != '\0') {
        DAT_ram_0100255d = '\0';
        FUN_ram_000a5354();
        uVar1 = param_2;
      }
    }
  }
  DAT_ram_fffff68e = uVar1;
  return;
}


/* ---- disassembly ----
ram:000a50fe  add -0x8,sp
ram:000a5100  st.w lp,0x4[sp]
ram:000a5104  st.w r29,0x0[sp]
ram:000a5108  mov r7,r29
ram:000a510a  zxh r29
ram:000a510c  mov r6,r10
ram:000a510e  cmp 0x1,r10
ram:000a5110  bnc 0x000a5116
ram:000a5112  jr 0x000a5234
ram:000a5116  LAB_ram_000a5116: be 0x000a5126
ram:000a5118  cmp 0x3,r10
ram:000a511a  bc 0x000a5186
ram:000a511c  be 0x000a5194
ram:000a511e  cmp 0x4,r10
ram:000a5120  be 0x000a51f4
ram:000a5122  jr 0x000a5234
ram:000a5126  LAB_ram_000a5126: movhi 0x100,r0,r17
ram:000a512a  ld.bu 0x2559[r17],r17
ram:000a512e  cmp r0,r17
ram:000a5130  bne 0x000a5162
ram:000a5132  mov 0x1,r16
ram:000a5134  movhi 0x100,r0,r1
ram:000a5138  st.b r16,0x2559[r1]
ram:000a513c  clr1 0x1,-0xbdc[r0]
ram:000a5140  set1 0x1,-0xbbc[r0]
ram:000a5144  clr1 0x1,-0xbfc[r0]
ram:000a5148  movhi 0x100,r0,r15
ram:000a514c  ld.bu 0x255e[r15],r15
ram:000a5150  cmp r0,r15
ram:000a5152  be 0x000a5162
ram:000a5154  mov 0x0,r19
ram:000a5156  movhi 0x100,r0,r1
ram:000a515a  st.b r19,0x255e[r1]
ram:000a515e  jarl 0x000a5318,lp
ram:000a5162  LAB_ram_000a5162: movea 0x1430,r0,r12
ram:000a5166  mov r12,r13
ram:000a5168  mulu r29,r13,r0
ram:000a516c  mov r13,r14
ram:000a516e  mov r14,r11
ram:000a5170  movea 0x3e8,r0,r10
ram:000a5174  divu r10,r11,r0
ram:000a5178  mov r11,r17
ram:000a517a  zxh r17
ram:000a517c  mov r17,r7
ram:000a517e  mov r7,r29
ram:000a5180  st.h r29,-0x9b2[r0]
ram:000a5184  br 0x000a5234
ram:000a5186  LAB_ram_000a5186: clr1 0x2,-0xbdc[r0]
ram:000a518a  clr1 0x2,-0xbbc[r0]
ram:000a518e  set1 0x2,-0xbfc[r0]
ram:000a5192  br 0x000a5234
ram:000a5194  LAB_ram_000a5194: movhi 0x100,r0,r16
ram:000a5198  ld.bu 0x255a[r16],r16
ram:000a519c  cmp r0,r16
ram:000a519e  bne 0x000a51d0
ram:000a51a0  mov 0x1,r15
ram:000a51a2  movhi 0x100,r0,r1
ram:000a51a6  st.b r15,0x255a[r1]
ram:000a51aa  clr1 0x3,-0xbda[r0]
ram:000a51ae  set1 0x3,-0xbba[r0]
ram:000a51b2  clr1 0x3,-0xbfa[r0]
ram:000a51b6  movhi 0x100,r0,r14
ram:000a51ba  ld.bu 0x255d[r14],r14
ram:000a51be  cmp r0,r14
ram:000a51c0  be 0x000a51d0
ram:000a51c2  mov 0x0,r19
ram:000a51c4  movhi 0x100,r0,r1
ram:000a51c8  st.b r19,0x255d[r1]
ram:000a51cc  jarl 0x000a5354,lp
ram:000a51d0  LAB_ram_000a51d0: movea 0xc80,r0,r11
ram:000a51d4  mov r11,r12
ram:000a51d6  mulu r29,r12,r0
ram:000a51da  mov r12,r13
ram:000a51dc  mov r13,r10
ram:000a51de  movea 0x2710,r0,r17
ram:000a51e2  divu r17,r10,r0
ram:000a51e6  mov r10,r16
ram:000a51e8  zxh r16
ram:000a51ea  mov r16,r7
ram:000a51ec  mov r7,r29
ram:000a51ee  st.h r29,-0x96e[r0]
ram:000a51f2  br 0x000a5234
ram:000a51f4  LAB_ram_000a51f4: movhi 0x100,r0,r15
ram:000a51f8  ld.bu 0x255b[r15],r15
ram:000a51fc  cmp r0,r15
ram:000a51fe  bne 0x000a5230
ram:000a5200  mov 0x1,r14
ram:000a5202  movhi 0x100,r0,r1
ram:000a5206  st.b r14,0x255b[r1]
ram:000a520a  clr1 0x1,-0xbda[r0]
ram:000a520e  set1 0x1,-0xbba[r0]
ram:000a5212  clr1 0x1,-0xbfa[r0]
ram:000a5216  movhi 0x100,r0,r13
ram:000a521a  ld.bu 0x255d[r13],r13
ram:000a521e  cmp r0,r13
ram:000a5220  be 0x000a5230
ram:000a5222  mov 0x0,r19
ram:000a5224  movhi 0x100,r0,r1
ram:000a5228  st.b r19,0x255d[r1]
ram:000a522c  jarl 0x000a5354,lp
ram:000a5230  LAB_ram_000a5230: st.h r29,-0x972[r0]
ram:000a5234  LAB_ram_000a5234: ld.w 0x4[sp],lp
ram:000a5238  ld.w 0x0[sp],r29
ram:000a523c  add 0x8,sp
ram:000a523e  jmp [lp]
*/

// FuBC_OnPreSendDataExchange @ ram:000730b2  (420 bytes)

/* Fills the 2-3 data bytes of the requests 0x80, 0x81, 0xA0-0xA3 */

undefined4 FuBC_OnPreSendDataExchange(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar3 < 0xa1) {
    if (uVar3 == 0x80) {
      if (*(char *)(param_1 + 0x808) == '\0') {
        if (*(char *)(param_1 + 0x809) == '\0') {
          uStack_2 = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x809) = 0;
          uStack_2 = 3;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x808) = 0;
        uStack_2 = 0;
      }
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      uVar2 = 1;
    }
    else if (uVar3 == 0x81) {
      uVar1 = *(undefined2 *)(param_1 + 0x8de0);
      local_1 = (undefined1)((ushort)uVar1 >> 8);
      **(undefined1 **)(param_2 + 0xc) = local_1;
      uStack_2 = (undefined1)uVar1;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x8ddc);
      uVar2 = 1;
    }
    else if (uVar3 == 0xa0) {
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 0;
      uVar2 = 1;
    }
  }
  else if (uVar3 < 0xa2) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 1;
    uVar2 = 1;
  }
  else if (uVar3 == 0xa2) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 1;
    uVar2 = 1;
  }
  else if (uVar3 == 0xa3) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000730b2  add -0x4,sp
ram:000730b4  mov 0x0,r10
ram:000730b6  st.h r0,0x2[sp]
ram:000730ba  ld.w 0x4[r7],r11
ram:000730be  movea 0xa1,r0,r18
ram:000730c2  cmp r18,r11
ram:000730c4  bnc 0x000730e2
ram:000730c6  movea 0x80,r0,r18
ram:000730ca  cmp r18,r11
ram:000730cc  be 0x0007314e
ram:000730ce  movea 0x81,r0,r18
ram:000730d2  cmp r18,r11
ram:000730d4  be 0x00073100
ram:000730d6  movea 0xa0,r0,r18
ram:000730da  cmp r18,r11
ram:000730dc  be 0x000731a0
ram:000730de  jr 0x0007324a
ram:000730e2  LAB_ram_000730e2: movea 0xa2,r0,r18
ram:000730e6  cmp r18,r11
ram:000730e8  bc 0x000731ca
ram:000730ea  bne 0x000730f0
ram:000730ec  jr 0x000731f6
ram:000730f0  LAB_ram_000730f0: movea 0xa3,r0,r18
ram:000730f4  cmp r18,r11
ram:000730f6  bne 0x000730fc
ram:000730f8  jr 0x00073222
ram:000730fc  LAB_ram_000730fc: jr 0x0007324a
ram:00073100  LAB_ram_00073100: movhi 0x1,r6,r18
ram:00073104  movea -0x7220,r18,r18
ram:00073108  ld.hu 0x0[r18],r17
ram:0007310c  st.h r17,0x2[sp]
ram:00073110  ld.w 0xc[r7],r16
ram:00073114  movea 0x2,sp,r14
ram:00073118  addi 0x1,r14,r15
ram:0007311c  ld.bu 0x0[r15],r13
ram:00073120  st.b r13,0x0[r16]
ram:00073124  ld.w 0xc[r7],r12
ram:00073128  add 0x1,r12
ram:0007312a  ld.bu 0x2[sp],r11
ram:0007312e  st.b r11,0x0[r12]
ram:00073132  ld.w 0xc[r7],r10
ram:00073136  add 0x2,r10
ram:00073138  movhi 0x1,r6,r18
ram:0007313c  movea -0x7224,r18,r18
ram:00073140  ld.bu 0x0[r18],r17
ram:00073144  st.b r17,0x0[r10]
ram:00073148  mov 0x1,r10
ram:0007314a  jr 0x0007324a
ram:0007314e  LAB_ram_0007314e: ld.bu 0x808[r6],r16
ram:00073152  cmp r0,r16
ram:00073154  be 0x00073160
ram:00073156  st.b r0,0x808[r6]
ram:0007315a  st.h r0,0x2[sp]
ram:0007315e  br 0x0007317a
ram:00073160  LAB_ram_00073160: ld.bu 0x809[r6],r15
ram:00073164  cmp r0,r15
ram:00073166  be 0x00073174
ram:00073168  st.b r0,0x809[r6]
ram:0007316c  mov 0x3,r14
ram:0007316e  st.h r14,0x2[sp]
ram:00073172  br 0x0007317a
ram:00073174  LAB_ram_00073174: mov 0x2,r13
ram:00073176  st.h r13,0x2[sp]
ram:0007317a  LAB_ram_0007317a: ld.w 0xc[r7],r12
ram:0007317e  movea 0x2,sp,r10
ram:00073182  addi 0x1,r10,r11
ram:00073186  ld.bu 0x0[r11],r17
ram:0007318a  st.b r17,0x0[r12]
ram:0007318e  ld.w 0xc[r7],r16
ram:00073192  add 0x1,r16
ram:00073194  ld.bu 0x2[sp],r15
ram:00073198  st.b r15,0x0[r16]
ram:0007319c  mov 0x1,r10
ram:0007319e  br 0x0007324a
ram:000731a0  LAB_ram_000731a0: st.h r0,0x2[sp]
ram:000731a4  ld.w 0xc[r7],r14
ram:000731a8  movea 0x2,sp,r12
ram:000731ac  addi 0x1,r12,r13
ram:000731b0  ld.bu 0x0[r13],r11
ram:000731b4  st.b r11,0x0[r14]
ram:000731b8  ld.w 0xc[r7],r10
ram:000731bc  add 0x1,r10
ram:000731be  ld.bu 0x2[sp],r17
ram:000731c2  st.b r17,0x0[r10]
ram:000731c6  mov 0x1,r10
ram:000731c8  br 0x0007324a
ram:000731ca  LAB_ram_000731ca: mov 0x1,r16
ram:000731cc  st.h r16,0x2[sp]
ram:000731d0  ld.w 0xc[r7],r15
ram:000731d4  movea 0x2,sp,r13
ram:000731d8  addi 0x1,r13,r14
ram:000731dc  ld.bu 0x0[r14],r12
ram:000731e0  st.b r12,0x0[r15]
ram:000731e4  ld.w 0xc[r7],r11
ram:000731e8  add 0x1,r11
ram:000731ea  ld.bu 0x2[sp],r10
ram:000731ee  st.b r10,0x0[r11]
ram:000731f2  mov 0x1,r10
ram:000731f4  br 0x0007324a
ram:000731f6  LAB_ram_000731f6: mov 0x1,r17
ram:000731f8  st.h r17,0x2[sp]
ram:000731fc  ld.w 0xc[r7],r16
ram:00073200  movea 0x2,sp,r14
ram:00073204  addi 0x1,r14,r15
ram:00073208  ld.bu 0x0[r15],r13
ram:0007320c  st.b r13,0x0[r16]
ram:00073210  ld.w 0xc[r7],r12
ram:00073214  add 0x1,r12
ram:00073216  ld.bu 0x2[sp],r11
ram:0007321a  st.b r11,0x0[r12]
ram:0007321e  mov 0x1,r10
ram:00073220  br 0x0007324a
ram:00073222  LAB_ram_00073222: st.h r0,0x2[sp]
ram:00073226  ld.w 0xc[r7],r10
ram:0007322a  movea 0x2,sp,r16
ram:0007322e  addi 0x1,r16,r17
ram:00073232  ld.bu 0x0[r17],r15
ram:00073236  st.b r15,0x0[r10]
ram:0007323a  ld.w 0xc[r7],r14
ram:0007323e  add 0x1,r14
ram:00073240  ld.bu 0x2[sp],r13
ram:00073244  st.b r13,0x0[r14]
ram:00073248  mov 0x1,r10
ram:0007324a  LAB_ram_0007324a: mov r10,r12
ram:0007324c  mov r12,r11
ram:0007324e  zxb r11
ram:00073250  mov r11,r10
ram:00073252  add 0x4,sp
ram:00073254  jmp [lp]
*/

// FUN_ram_00069704 @ ram:00069704  (430 bytes)

void FUN_ram_00069704(void)

{
  int iVar1;
  
  if (((DAT_ram_fffff0e4 & 0x80) != 0) || (DAT_ram_01029de8 != '\0')) {
    DAT_ram_01029de8 = '\0';
    if (DAT_ram_01029ddc == '\0') {
      if (DAT_ram_01029dd0 + 0x20000U < (uint)(DAT_ram_01029dd8 + DAT_ram_01029dcc)) {
        iVar1 = 0x20000;
      }
      else {
        DAT_ram_01029ddc = '\x01';
        iVar1 = (DAT_ram_01029dd8 + DAT_ram_01029dcc) - DAT_ram_01029dd0;
      }
      DAT_ram_fffff092 = (ushort)((uint)DAT_ram_01029dd0 >> 0x10) & 0xfff;
      DAT_ram_fffff090 = (undefined2)DAT_ram_01029dd0;
      DAT_ram_fffff096 = (ushort)((uint)DAT_ram_01029dd4 >> 0x10) & 0xfff;
      DAT_ram_fffff094 = (undefined2)DAT_ram_01029dd4;
      DAT_ram_fffff0c4 = (undefined2)(iVar1 - 1U >> 1);
      DAT_ram_01029dd0 = DAT_ram_01029dd0 + iVar1;
      DAT_ram_01029dd4 = DAT_ram_01029dd4 + iVar1;
      DAT_ram_fffff0d4 = 0x4004;
      DAT_ram_fffff0e4 = 3;
    }
    else {
      FUN_ram_0006935e(DAT_ram_01029de4);
      FUN_ram_0003a3a2(DAT_ram_01029de0,0,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00069704  add -0x4,sp
ram:00069706  st.w lp,0x0[sp]
ram:0006970a  ld.bu -0xf1c[r0],r16
ram:0006970e  andi 0x80,r16,r17
ram:00069712  cmp r0,r17
ram:00069714  bne 0x0006972c
ram:00069716  mov 0x1029d8c,r14
ram:0006971c  addi 0x40,r14,r15
ram:00069720  ld.bu 0x1c[r15],r13
ram:00069724  cmp r0,r13
ram:00069726  bne 0x0006972c
ram:00069728  jr 0x000698aa
ram:0006972c  LAB_ram_0006972c: mov 0x1029d8c,r11
ram:00069732  addi 0x40,r11,r12
ram:00069736  st.b r0,0x1c[r12]
ram:0006973a  mov 0x1029d8c,r17
ram:00069740  addi 0x40,r17,r10
ram:00069744  ld.bu 0x10[r10],r16
ram:00069748  cmp r0,r16
ram:0006974a  be 0x00069778
ram:0006974c  mov 0x1029d8c,r14
ram:00069752  addi 0x40,r14,r15
ram:00069756  ld.w 0x18[r15],r6
ram:0006975a  jarl 0x0006935e,lp
ram:0006975e  mov 0x1029d8c,r12
ram:00069764  addi 0x40,r12,r13
ram:00069768  ld.w 0x14[r13],r6
ram:0006976c  mov 0x0,r7
ram:0006976e  mov 0x0,r8
ram:00069770  jarl 0x0003a3a2,lp
ram:00069774  jr 0x000698aa
ram:00069778  LAB_ram_00069778: mov 0x1029d8c,r17
ram:0006977e  addi 0x40,r17,r10
ram:00069782  ld.w 0x4[r10],r11
ram:00069786  movhi 0x2,r0,r16
ram:0006978a  add r16,r11
ram:0006978c  mov 0x1029d8c,r14
ram:00069792  addi 0x40,r14,r15
ram:00069796  mov 0x1029d8c,r10
ram:0006979c  addi 0x40,r10,r12
ram:000697a0  ld.w 0xc[r12],r13
ram:000697a4  ld.w 0x0[r15],r17
ram:000697a8  add r17,r13
ram:000697aa  cmp r13,r11
ram:000697ac  bc 0x000697f0
ram:000697ae  mov 0x1029d8c,r15
ram:000697b4  addi 0x40,r15,r16
ram:000697b8  mov 0x1,r14
ram:000697ba  st.b r14,0x10[r16]
ram:000697be  mov 0x1029d8c,r12
ram:000697c4  addi 0x40,r12,r13
ram:000697c8  mov 0x1029d8c,r17
ram:000697ce  addi 0x40,r17,r10
ram:000697d2  ld.w 0xc[r10],r11
ram:000697d6  ld.w 0x0[r13],r16
ram:000697da  add r16,r11
ram:000697dc  mov 0x1029d8c,r14
ram:000697e2  addi 0x40,r14,r15
ram:000697e6  ld.w 0x4[r15],r13
ram:000697ea  mov r11,r9
ram:000697ec  sub r13,r9
ram:000697ee  br 0x000697f4
ram:000697f0  LAB_ram_000697f0: movhi 0x2,r0,r9
ram:000697f4  LAB_ram_000697f4: mov 0x1029d8c,r11
ram:000697fa  addi 0x40,r11,r12
ram:000697fe  ld.w 0x4[r12],r17
ram:00069802  mov r17,r10
ram:00069804  shr 0x10,r10
ram:00069806  andi 0xfff,r10,r16
ram:0006980a  mov r16,r15
ram:0006980c  zxh r15
ram:0006980e  st.h r15,-0xf6e[r0]
ram:00069812  mov 0x1029d8c,r12
ram:00069818  addi 0x40,r12,r13
ram:0006981c  ld.w 0x4[r13],r14
ram:00069820  andi 0xffff,r14,r14
ram:00069824  mov r14,r11
ram:00069826  zxh r11
ram:00069828  st.h r11,-0xf70[r0]
ram:0006982c  mov 0x1029d8c,r17
ram:00069832  addi 0x40,r17,r10
ram:00069836  ld.w 0x8[r10],r15
ram:0006983a  mov r15,r16
ram:0006983c  shr 0x10,r16
ram:0006983e  andi 0xfff,r16,r14
ram:00069842  mov r14,r13
ram:00069844  zxh r13
ram:00069846  st.h r13,-0xf6a[r0]
ram:0006984a  mov 0x1029d8c,r10
ram:00069850  addi 0x40,r10,r11
ram:00069854  ld.w 0x8[r11],r12
ram:00069858  andi 0xffff,r12,r12
ram:0006985c  mov r12,r17
ram:0006985e  zxh r17
ram:00069860  st.h r17,-0xf6c[r0]
ram:00069864  addi -0x1,r9,r16
ram:00069868  mov r16,r15
ram:0006986a  shr 0x1,r15
ram:0006986c  mov r15,r14
ram:0006986e  zxh r14
ram:00069870  st.h r14,-0xf3c[r0]
ram:00069874  mov 0x1029d8c,r12
ram:0006987a  addi 0x40,r12,r13
ram:0006987e  ld.w 0x4[r13],r11
ram:00069882  add r9,r11
ram:00069884  st.w r11,0x4[r13]
ram:00069888  mov 0x1029d8c,r17
ram:0006988e  addi 0x40,r17,r10
ram:00069892  ld.w 0x8[r10],r16
ram:00069896  add r9,r16
ram:00069898  st.w r16,0x8[r10]
ram:0006989c  movea 0x4004,r0,r15
ram:000698a0  st.h r15,-0xf2c[r0]
ram:000698a4  mov 0x3,r14
ram:000698a6  st.b r14,-0xf1c[r0]
ram:000698aa  LAB_ram_000698aa: ld.w 0x0[sp],lp
ram:000698ae  add 0x4,sp
ram:000698b0  jmp [lp]
*/

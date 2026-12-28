// FUN_ram_0004021c @ ram:0004021c  (162 bytes)

undefined4 FUN_ram_0004021c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000c1900;
    param_2[1] = DAT_ram_000c1901;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000c18c0;
    param_2[5] = DAT_ram_000c18c1;
    param_2[6] = DAT_ram_000085be;
    param_2[7] = DAT_ram_000085bf;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004021c  zxb r9
ram:0004021e  mov r9,r17
ram:00040220  cmp r0,r17
ram:00040222  be 0x0004022a
ram:00040224  movea 0x31,r0,r11
ram:00040228  br 0x000402ba
ram:0004022a  LAB_ram_0004022a: movhi 0xc,r0,r16
ram:0004022e  ld.bu 0x1900[r16],r16
ram:00040232  st.b r16,0x0[r7]
ram:00040236  addi 0x1,r7,r15
ram:0004023a  movhi 0xc,r0,r14
ram:0004023e  ld.bu 0x1901[r14],r14
ram:00040242  st.b r14,0x0[r15]
ram:00040246  addi 0x2,r7,r13
ram:0004024a  movhi 0x1,r0,r12
ram:0004024e  ld.bu -0x7a44[r12],r12
ram:00040252  st.b r12,0x0[r13]
ram:00040256  addi 0x3,r7,r11
ram:0004025a  mov 0x85bc,r17
ram:00040260  addi 0x1,r17,r10
ram:00040264  ld.bu 0x0[r10],r16
ram:00040268  st.b r16,0x0[r11]
ram:0004026c  addi 0x4,r7,r15
ram:00040270  movhi 0xc,r0,r14
ram:00040274  ld.bu 0x18c0[r14],r14
ram:00040278  st.b r14,0x0[r15]
ram:0004027c  addi 0x5,r7,r13
ram:00040280  movhi 0xc,r0,r12
ram:00040284  ld.bu 0x18c1[r12],r12
ram:00040288  st.b r12,0x0[r13]
ram:0004028c  addi 0x6,r7,r11
ram:00040290  mov 0x85bc,r17
ram:00040296  addi 0x2,r17,r10
ram:0004029a  ld.bu 0x0[r10],r16
ram:0004029e  st.b r16,0x0[r11]
ram:000402a2  addi 0x7,r7,r15
ram:000402a6  mov 0x85bc,r13
ram:000402ac  addi 0x3,r13,r14
ram:000402b0  ld.bu 0x0[r14],r12
ram:000402b4  st.b r12,0x0[r15]
ram:000402b8  mov 0x0,r11
ram:000402ba  LAB_ram_000402ba: mov r11,r10
ram:000402bc  jmp [lp]
*/

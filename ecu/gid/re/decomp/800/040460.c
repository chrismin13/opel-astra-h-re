// FUN_ram_00040460 @ ram:00040460  (162 bytes)

undefined4 FUN_ram_00040460(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    *param_2 = DAT_ram_000c0a40;
    param_2[1] = DAT_ram_000c0a41;
    param_2[2] = DAT_ram_000085bc;
    param_2[3] = DAT_ram_000085bd;
    param_2[4] = DAT_ram_000c0a00;
    param_2[5] = DAT_ram_000c0a01;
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
ram:00040460  zxb r9
ram:00040462  mov r9,r17
ram:00040464  cmp r0,r17
ram:00040466  be 0x0004046e
ram:00040468  movea 0x31,r0,r11
ram:0004046c  br 0x000404fe
ram:0004046e  LAB_ram_0004046e: movhi 0xc,r0,r16
ram:00040472  ld.bu 0xa40[r16],r16
ram:00040476  st.b r16,0x0[r7]
ram:0004047a  addi 0x1,r7,r15
ram:0004047e  movhi 0xc,r0,r14
ram:00040482  ld.bu 0xa41[r14],r14
ram:00040486  st.b r14,0x0[r15]
ram:0004048a  addi 0x2,r7,r13
ram:0004048e  movhi 0x1,r0,r12
ram:00040492  ld.bu -0x7a44[r12],r12
ram:00040496  st.b r12,0x0[r13]
ram:0004049a  addi 0x3,r7,r11
ram:0004049e  mov 0x85bc,r17
ram:000404a4  addi 0x1,r17,r10
ram:000404a8  ld.bu 0x0[r10],r16
ram:000404ac  st.b r16,0x0[r11]
ram:000404b0  addi 0x4,r7,r15
ram:000404b4  movhi 0xc,r0,r14
ram:000404b8  ld.bu 0xa00[r14],r14
ram:000404bc  st.b r14,0x0[r15]
ram:000404c0  addi 0x5,r7,r13
ram:000404c4  movhi 0xc,r0,r12
ram:000404c8  ld.bu 0xa01[r12],r12
ram:000404cc  st.b r12,0x0[r13]
ram:000404d0  addi 0x6,r7,r11
ram:000404d4  mov 0x85bc,r17
ram:000404da  addi 0x2,r17,r10
ram:000404de  ld.bu 0x0[r10],r16
ram:000404e2  st.b r16,0x0[r11]
ram:000404e6  addi 0x7,r7,r15
ram:000404ea  mov 0x85bc,r13
ram:000404f0  addi 0x3,r13,r14
ram:000404f4  ld.bu 0x0[r14],r12
ram:000404f8  st.b r12,0x0[r15]
ram:000404fc  mov 0x0,r11
ram:000404fe  LAB_ram_000404fe: mov r11,r10
ram:00040500  jmp [lp]
*/

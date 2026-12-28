// FUN_ram_0001dd6a @ ram:0001dd6a  (308 bytes)

void FUN_ram_0001dd6a(void)

{
  int iVar1;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  if ((DAT_ram_01003181 != '\0') && (DAT_ram_01003154 == 0)) {
    iVar1 = FUN_ram_0001e560(&DAT_ram_01003170,DAT_ram_01003188,&local_8);
    if (iVar1 == 0) {
      DAT_ram_010031f9 = 0x81;
      DAT_ram_010031fa = 0;
      DAT_ram_010031fb = 0;
      DAT_ram_010031fc = 0;
      DAT_ram_010031fd = 0x1e;
      DAT_ram_010031f8 = 5;
      FUN_ram_00040e1a();
      DAT_ram_0100316a = 10;
      DAT_ram_01003154 = 1;
      DAT_ram_01003181 = '\0';
    }
    else {
      DAT_ram_010031f9 = 0x81;
      DAT_ram_010031fa = local_8;
      DAT_ram_010031fb = uStack_7;
      DAT_ram_010031fc = uStack_6;
      DAT_ram_010031fd = uStack_5;
      DAT_ram_010031f8 = 5;
      FUN_ram_00040e1a();
      DAT_ram_0100316a = 10;
      DAT_ram_01003154 = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001dd6a  add -0x8,sp
ram:0001dd6c  st.w lp,0x4[sp]
ram:0001dd70  movhi 0x100,r0,r17
ram:0001dd74  ld.bu 0x3181[r17],r17
ram:0001dd78  cmp r0,r17
ram:0001dd7a  bne 0x0001dd80
ram:0001dd7c  jr 0x0001de96
ram:0001dd80  LAB_ram_0001dd80: movhi 0x100,r0,r16
ram:0001dd84  ld.w 0x3154[r16],r16
ram:0001dd88  cmp r0,r16
ram:0001dd8a  be 0x0001dd90
ram:0001dd8c  jr 0x0001de96
ram:0001dd90  LAB_ram_0001dd90: movhi 0x100,r0,r15
ram:0001dd94  ld.bu 0x3188[r15],r15
ram:0001dd98  mov r15,r7
ram:0001dd9a  mov 0x1003170,r6
ram:0001dda0  movea 0x0,sp,r8
ram:0001dda4  jarl 0x0001e560,lp
ram:0001dda8  cmp r0,r10
ram:0001ddaa  be 0x0001de24
ram:0001ddac  movea 0x81,r0,r14
ram:0001ddb0  movhi 0x100,r0,r1
ram:0001ddb4  st.b r14,0x31f9[r1]
ram:0001ddb8  mov 0x10031f9,r12
ram:0001ddbe  addi 0x1,r12,r13
ram:0001ddc2  ld.bu 0x0[sp],r11
ram:0001ddc6  st.b r11,0x0[r13]
ram:0001ddca  mov 0x10031f9,r17
ram:0001ddd0  addi 0x2,r17,r10
ram:0001ddd4  ld.bu 0x1[sp],r16
ram:0001ddd8  st.b r16,0x0[r10]
ram:0001dddc  mov 0x10031f9,r14
ram:0001dde2  addi 0x3,r14,r15
ram:0001dde6  ld.bu 0x2[sp],r13
ram:0001ddea  st.b r13,0x0[r15]
ram:0001ddee  mov 0x10031f9,r11
ram:0001ddf4  addi 0x4,r11,r12
ram:0001ddf8  ld.bu 0x3[sp],r10
ram:0001ddfc  st.b r10,0x0[r12]
ram:0001de00  mov 0x5,r17
ram:0001de02  movhi 0x100,r0,r1
ram:0001de06  st.b r17,0x31f8[r1]
ram:0001de0a  jarl 0x00040e1a,lp
ram:0001de0e  mov 0xa,r16
ram:0001de10  movhi 0x100,r0,r1
ram:0001de14  st.h r16,0x316a[r1]
ram:0001de18  mov 0x1,r15
ram:0001de1a  movhi 0x100,r0,r1
ram:0001de1e  st.w r15,0x3154[r1]
ram:0001de22  br 0x0001de96
ram:0001de24  LAB_ram_0001de24: movea 0x81,r0,r14
ram:0001de28  movhi 0x100,r0,r1
ram:0001de2c  st.b r14,0x31f9[r1]
ram:0001de30  mov 0x10031f9,r12
ram:0001de36  addi 0x1,r12,r13
ram:0001de3a  st.b r0,0x0[r13]
ram:0001de3e  mov 0x10031f9,r10
ram:0001de44  addi 0x2,r10,r11
ram:0001de48  st.b r0,0x0[r11]
ram:0001de4c  mov 0x10031f9,r16
ram:0001de52  addi 0x3,r16,r17
ram:0001de56  st.b r0,0x0[r17]
ram:0001de5a  mov 0x10031f9,r14
ram:0001de60  addi 0x4,r14,r15
ram:0001de64  movea 0x1e,r0,r13
ram:0001de68  st.b r13,0x0[r15]
ram:0001de6c  mov 0x5,r12
ram:0001de6e  movhi 0x100,r0,r1
ram:0001de72  st.b r12,0x31f8[r1]
ram:0001de76  jarl 0x00040e1a,lp
ram:0001de7a  mov 0xa,r11
ram:0001de7c  movhi 0x100,r0,r1
ram:0001de80  st.h r11,0x316a[r1]
ram:0001de84  mov 0x1,r10
ram:0001de86  movhi 0x100,r0,r1
ram:0001de8a  st.w r10,0x3154[r1]
ram:0001de8e  movhi 0x100,r0,r1
ram:0001de92  st.b r0,0x3181[r1]
ram:0001de96  LAB_ram_0001de96: ld.w 0x4[sp],lp
ram:0001de9a  add 0x8,sp
ram:0001de9c  jmp [lp]
*/

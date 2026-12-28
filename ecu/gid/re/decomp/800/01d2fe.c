// FUN_ram_0001d2fe @ ram:0001d2fe  (174 bytes)

void FUN_ram_0001d2fe(void)

{
  int iVar1;
  
  if (DAT_ram_01003150 == 0) {
    if (DAT_ram_01003170 != '\0') {
      FUN_ram_000abd0e(&DAT_ram_010031f5,&DAT_ram_010031e9,DAT_ram_010031e8);
      DAT_ram_010031f4 = DAT_ram_010031e8;
      DAT_ram_01003170 = '\0';
      FUN_ram_0004105e();
      DAT_ram_01003150 = 1;
      DAT_ram_01003166 = 10;
    }
  }
  else if (DAT_ram_01003150 == 1) {
    iVar1 = FUN_ram_0001d2a0(2);
    if (iVar1 != 0) {
      DAT_ram_01003150 = 0;
    }
    if (DAT_ram_01003166 == 0) {
      DAT_ram_01003150 = 0;
    }
  }
  else {
    DAT_ram_01003150 = 0;
    DAT_ram_01003170 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0001d2fe  add -0x4,sp
ram:0001d300  st.w lp,0x0[sp]
ram:0001d304  movhi 0x100,r0,r10
ram:0001d308  ld.w 0x3150[r10],r10
ram:0001d30c  cmp 0x1,r10
ram:0001d30e  bc 0x0001d314
ram:0001d310  be 0x0001d36c
ram:0001d312  br 0x0001d394
ram:0001d314  LAB_ram_0001d314: movhi 0x100,r0,r17
ram:0001d318  ld.bu 0x3170[r17],r17
ram:0001d31c  cmp r0,r17
ram:0001d31e  be 0x0001d3a4
ram:0001d320  mov 0x10031f5,r6
ram:0001d326  mov 0x10031e9,r7
ram:0001d32c  movhi 0x100,r0,r16
ram:0001d330  ld.bu 0x31e8[r16],r16
ram:0001d334  mov r16,r8
ram:0001d336  jarl 0x000abd0e,lp
ram:0001d33a  movhi 0x100,r0,r15
ram:0001d33e  ld.bu 0x31e8[r15],r15
ram:0001d342  movhi 0x100,r0,r1
ram:0001d346  st.b r15,0x31f4[r1]
ram:0001d34a  movhi 0x100,r0,r1
ram:0001d34e  st.b r0,0x3170[r1]
ram:0001d352  jarl 0x0004105e,lp
ram:0001d356  mov 0x1,r14
ram:0001d358  movhi 0x100,r0,r1
ram:0001d35c  st.w r14,0x3150[r1]
ram:0001d360  mov 0xa,r13
ram:0001d362  movhi 0x100,r0,r1
ram:0001d366  st.h r13,0x3166[r1]
ram:0001d36a  br 0x0001d3a4
ram:0001d36c  LAB_ram_0001d36c: mov 0x2,r6
ram:0001d36e  jarl 0x0001d2a0,lp
ram:0001d372  cmp r0,r10
ram:0001d374  be 0x0001d37e
ram:0001d376  movhi 0x100,r0,r1
ram:0001d37a  st.w r0,0x3150[r1]
ram:0001d37e  LAB_ram_0001d37e: movhi 0x100,r0,r12
ram:0001d382  ld.hu 0x3166[r12],r12
ram:0001d386  cmp r0,r12
ram:0001d388  bne 0x0001d3a4
ram:0001d38a  movhi 0x100,r0,r1
ram:0001d38e  st.w r0,0x3150[r1]
ram:0001d392  br 0x0001d3a4
ram:0001d394  LAB_ram_0001d394: movhi 0x100,r0,r1
ram:0001d398  st.w r0,0x3150[r1]
ram:0001d39c  movhi 0x100,r0,r1
ram:0001d3a0  st.b r0,0x3170[r1]
ram:0001d3a4  LAB_ram_0001d3a4: ld.w 0x0[sp],lp
ram:0001d3a8  add 0x4,sp
ram:0001d3aa  jmp [lp]
*/

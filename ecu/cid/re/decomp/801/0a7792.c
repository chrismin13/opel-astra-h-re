// spi_send @ ram:000a7792  (140 bytes)

/* (data, length) At most 64 bytes */

void spi_send(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 uStack_d;
  
  if (param_2 < 0x41) {
    spi_irq_off();
    DAT_ram_01082954 = 0;
    DAT_ram_01082956 = 0;
    DAT_ram_0108295a = param_2;
    ring_write(&DAT_ram_010c2858,param_1,param_2);
    spi_irq_on();
    iVar1 = ring_get(&DAT_ram_010c2858,&uStack_d);
    if (iVar1 != 0) {
      DAT_ram_01082954 = DAT_ram_01082954 + 1;
      spi_reg_set(3,uStack_d);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a7792  add -0x10,sp
ram:000a7794  st.w lp,0xc[sp]
ram:000a7798  st.w r28,0x8[sp]
ram:000a779c  st.w r29,0x4[sp]
ram:000a77a0  mov r6,r28
ram:000a77a2  mov r7,r29
ram:000a77a4  zxh r29
ram:000a77a6  mov r29,r17
ram:000a77a8  addi -0x41,r17,r0
ram:000a77ac  bc 0x000a780c
ram:000a77ae  jarl 0x000a8e8a,lp
ram:000a77b2  movhi 0x108,r0,r1
ram:000a77b6  st.h r29,0x295a[r1]
ram:000a77ba  movhi 0x108,r0,r1
ram:000a77be  st.h r0,0x2954[r1]
ram:000a77c2  movhi 0x108,r0,r1
ram:000a77c6  st.b r0,0x2956[r1]
ram:000a77ca  mov r28,r7
ram:000a77cc  mov r29,r16
ram:000a77ce  mov r16,r8
ram:000a77d0  mov 0x10c2858,r6
ram:000a77d6  jarl 0x000377d2,lp
ram:000a77da  jarl 0x000a8e68,lp
ram:000a77de  mov 0x10c2858,r6
ram:000a77e4  movea 0x3,sp,r7
ram:000a77e8  jarl 0x00037586,lp
ram:000a77ec  cmp r0,r10
ram:000a77ee  be 0x000a780c
ram:000a77f0  mov 0x1082954,r10
ram:000a77f6  ld.hu 0x0[r10],r15
ram:000a77fa  add 0x1,r15
ram:000a77fc  st.h r15,0x0[r10]
ram:000a7800  ld.bu 0x3[sp],r14
ram:000a7804  mov r14,r7
ram:000a7806  mov 0x3,r6
ram:000a7808  jarl 0x000a8eba,lp
ram:000a780c  LAB_ram_000a780c: ld.w 0xc[sp],lp
ram:000a7810  ld.w 0x4[sp],r29
ram:000a7814  ld.w 0x8[sp],r28
ram:000a7818  addi 0x10,sp,sp
ram:000a781c  jmp [lp]
*/

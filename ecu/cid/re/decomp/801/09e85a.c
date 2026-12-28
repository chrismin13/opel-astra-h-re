// Gateway_FillTable @ ram:0009e85a  (322 bytes)

/* All 17 handlers */

void Gateway_FillTable(void)

{
  Gateway_SetHandlers(0,Gateway_Handle110,Gateway_Indicate110);
  Gateway_SetHandlers(1,Gateway_Handle188,Gateway_Indicate188);
  Gateway_SetHandlers(2,Gateway_Handle170,Gateway_Indicate170);
  Gateway_SetHandlers(4,Gateway_Handle235,Gateway_Indicate235);
  Gateway_SetHandlers(5,Gateway_Handle425,Gateway_Indicate425);
  Gateway_SetHandlers(6,Gateway_Handle108,Gateway_Indicate108);
  Gateway_SetHandlers(7,Gateway_Handle145,Gateway_Indicate145);
  Gateway_SetHandlers(8,Gateway_Handle155,Gateway_Indicate155);
  Gateway_SetHandlers(9,Gateway_Handle305,Gateway_Indicate305);
  Gateway_SetHandlers(10,Gateway_Handle350,Gateway_Indicate350);
  Gateway_SetHandlers(0xb,Gateway_Handle175,Gateway_Indicate175);
  Gateway_SetHandlers(0xc,Gateway_Handle230,Gateway_Indicate230);
  Gateway_SetHandlers(0xd,Gateway_Handle450,Gateway_Indicate450);
  Gateway_SetHandlers(0xe,Gateway_Handle090,Gateway_Indicate090);
  Gateway_SetHandlers(3,Gateway_Handle11a,Gateway_Indicate11a);
  Gateway_SetHandlers(0xf,Gateway_Handle470,Gateway_Indicate470);
  Gateway_SetHandlers(0x10,Gateway_Handle4e0,Gateway_IndicatePlace16);
  return;
}


/* ---- disassembly ----
ram:0009e85a  add -0x4,sp
ram:0009e85c  st.w lp,0x0[sp]
ram:0009e860  mov 0x9e99c,r7
ram:0009e866  mov 0x9fa62,r8
ram:0009e86c  mov 0x0,r6
ram:0009e86e  jarl 0x0009e72e,lp
ram:0009e872  mov 0x9eb1c,r7
ram:0009e878  mov 0x9fa7e,r8
ram:0009e87e  mov 0x1,r6
ram:0009e880  jarl 0x0009e72e,lp
ram:0009e884  mov 0x9ebcc,r7
ram:0009e88a  mov 0x9fa9a,r8
ram:0009e890  mov 0x2,r6
ram:0009e892  jarl 0x0009e72e,lp
ram:0009e896  mov 0x9ed6e,r7
ram:0009e89c  mov 0x9fab6,r8
ram:0009e8a2  mov 0x4,r6
ram:0009e8a4  jarl 0x0009e72e,lp
ram:0009e8a8  mov 0x9edf8,r7
ram:0009e8ae  mov 0x9fad2,r8
ram:0009e8b4  mov 0x5,r6
ram:0009e8b6  jarl 0x0009e72e,lp
ram:0009e8ba  mov 0x9ee78,r7
ram:0009e8c0  mov 0x9faee,r8
ram:0009e8c6  mov 0x6,r6
ram:0009e8c8  jarl 0x0009e72e,lp
ram:0009e8cc  mov 0x9f01a,r7
ram:0009e8d2  mov 0x9fb48,r8
ram:0009e8d8  mov 0x7,r6
ram:0009e8da  jarl 0x0009e72e,lp
ram:0009e8de  mov 0x9f0aa,r7
ram:0009e8e4  mov 0x9fb9a,r8
ram:0009e8ea  mov 0x8,r6
ram:0009e8ec  jarl 0x0009e72e,lp
ram:0009e8f0  mov 0x9f244,r7
ram:0009e8f6  mov 0x9fbb6,r8
ram:0009e8fc  mov 0x9,r6
ram:0009e8fe  jarl 0x0009e72e,lp
ram:0009e902  mov 0x9f37c,r7
ram:0009e908  mov 0x9fbd2,r8
ram:0009e90e  mov 0xa,r6
ram:0009e910  jarl 0x0009e72e,lp
ram:0009e914  mov 0x9f4a6,r7
ram:0009e91a  mov 0x9fbee,r8
ram:0009e920  mov 0xb,r6
ram:0009e922  jarl 0x0009e72e,lp
ram:0009e926  mov 0x9f546,r7
ram:0009e92c  mov 0x9fc0a,r8
ram:0009e932  mov 0xc,r6
ram:0009e934  jarl 0x0009e72e,lp
ram:0009e938  mov 0x9f602,r7
ram:0009e93e  mov 0x9fc42,r8
ram:0009e944  mov 0xd,r6
ram:0009e946  jarl 0x0009e72e,lp
ram:0009e94a  mov 0x9f716,r7
ram:0009e950  mov 0x9fc26,r8
ram:0009e956  mov 0xe,r6
ram:0009e958  jarl 0x0009e72e,lp
ram:0009e95c  mov 0x9f846,r7
ram:0009e962  mov 0x9fc5e,r8
ram:0009e968  mov 0x3,r6
ram:0009e96a  jarl 0x0009e72e,lp
ram:0009e96e  mov 0x9f858,r7
ram:0009e974  mov 0x9fcb0,r8
ram:0009e97a  mov 0xf,r6
ram:0009e97c  jarl 0x0009e72e,lp
ram:0009e980  mov 0x9f912,r7
ram:0009e986  mov 0x9fccc,r8
ram:0009e98c  movea 0x10,r0,r6
ram:0009e990  jarl 0x0009e72e,lp
ram:0009e994  ld.w 0x0[sp],lp
ram:0009e998  add 0x4,sp
ram:0009e99a  jmp [lp]
*/

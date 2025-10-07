define("userfrmHomeController", {
    onNavigate: function() {
        this.view.btnOpen.onClick = this.invokeCheckoutIOSNFI;
    },
    invokeCheckoutIOSNFI: function() {
        var moinCheckoutNFI = objc.import("CKOBridgeFacade");
        moinCheckoutNFI.presentMainAutoAnimated(true);
        //   kony.runOnMainThread(function () {
        //     moinCheckoutNFI.presentMainAutoAnimated(true);
        //   }, []);
    }
});
define("frmHomeControllerActions", {
    /*
      This is an auto generated file and any modifications to it may result in corruption of the action sequence.
    */
});
define("frmHomeController", ["userfrmHomeController", "frmHomeControllerActions"], function() {
    var controller = require("userfrmHomeController");
    var controllerActions = ["frmHomeControllerActions"];
    return kony.visualizer.mixinControllerActions(controller, controllerActions);
});
